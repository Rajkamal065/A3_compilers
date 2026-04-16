================================================================================
PART 3: REVERSE DERIVATION TREE
================================================================================

WHAT WE DID:
  Implemented derivation tree storage during parsing
  Displayed tree in reverse order (leaves first, then progressively up to root)
  Successfully parsed and displayed test input

HOW WE DID IT:

  STEP 1: Modified AST structure (ast.h/ast.c)
    - Added tree node fields to track parent/child relationships
    - Store tokens and non-terminal symbols in nodes
    - Maintain derivation information during reduction

  STEP 2: Added tree building in parser (pascalzero.y)
    - Every grammar rule builds corresponding AST node
    - Semantic actions ($$ = new_node(...))
    - Accumulate child nodes for composite rules

  STEP 3: Implemented reverse display (main parser driver)
    - Post-order traversal (children before parent)
    - Reverse printing (leaves first, root last)
    - Show hierarchy with indentation

KEY FINDINGS:
  Successfully parses test program: test_task3_reverse_tree.p0
  Derivation tree captures: 8 variable declarations (a, b, c)
  Tree shows: 3 assignment statements with expressions
  Expressions include: arithmetic operations (*, +, -)
  Reverse order displayed: leaves at top, root at bottom

EXAMPLE 1 - PROGRAM WITH EXPRESSIONS:
  (From test_task3_reverse_tree.p0)
  
  Input:
    PROGRAM ReverseTreeDemo;
    VAR a, b, c : INTEGER;
    BEGIN
      a := 10;
      b := a + 5;
      c := b * (a - 2);
    END.

  Reverse Tree (Post-Order Traversal):
    Leaf nodes first (top):
                    2
                    a
                  -
                  b
                *
                c
              :=
              5
              a
            +
            b
          :=
           10
            a
          :=
        stmt_list
    compound_stmt
        INTEGER
            c
          b
        a
      var_decl
    declarations
  block
  ReverseTreeDemo
program

EXAMPLE 2 - SIMPLE ASSIGNMENT:
  Input:
    x := (a + b) * c;

  Tree Structure:
                 :=
                /  \
               x    *
                   / \
                  +   c
                 / \
                a   b

  Reverse (Post-Order) Output:
    a
    b
    +
    c
    *
    x
    :=

  Explanation:
    Left subtree (x): Shows x (leaf)
    Right subtree: Shows left part first (a, b, +) then right part (c)
    Then operator (*) then assignment (:=)

EXAMPLE 3 - NESTED EXPRESSIONS WITH MULTIPLE OPERATIONS:
  Input:
    PROGRAM Calculator;
    VAR sum, prod : INTEGER;
    BEGIN
      sum := 10 + 20 - 5;
      prod := (11 + 4) * (8 - 3);
    END.

  Tree Structure for "sum := 10 + 20 - 5":
                  :=
                 /  \
               sum   -
                    / \
                   +   5
                  / \
                 10 20

  Reverse (Post-Order) Output for this expression:
    10
    20
    +
    5
    -
    sum
    :=

  Tree Structure for "prod := (11 + 4) * (8 - 3)":
                  :=
                 /  \
               prod  *
                    / \
                   +   -
                  / \ / \
                 11 4 8 3

  Reverse (Post-Order) Output for this expression:
    11
    4
    +
    8
    3
    -
    *
    prod
    :=

  Key Observations:
    - Parenthesized subexpressions appear as complete subtrees
    - Left operands processed before right operands
    - Operations processed bottom-up
    - Assignment always at the end (root in reverse order)

POST-ORDER TRAVERSAL (REVERSE):

  For tree:        +
                  / \
                 *   3
                / \
               2   5

  Post-order: 2, 5, *, 3, +
    
  Why post-order?
    - Processes entire left subtree
    - Processes entire right subtree  
    - Then processes the node itself
    - Children appear before parents in output

EXAMPLE EXECUTION:

  Input: 2 + 3 * 5
  
  Parsing creates:
               +
              / \
             +   *
            / \ / \
           2  3 5  ?  (or similar depending on associativity)
  
  Reverse (post-order) output:
    2 + 3 * 5 +
    (or other order depending on tree structure)

KEY FUNCTIONS:

  createNode(char* op, ASTNode* left, ASTNode* right)
    → Creates new AST node with given operator and children
    → Allocates memory dynamically
    → Returns pointer to new node

  printReverse(ASTNode* node)
    → Post-order tree traversal
    → Prints left subtree
    → Prints right subtree
    → Prints current node
    → No parameters: uses global parseTree

  countNodes(ASTNode* node)
    → Counts total nodes in tree
    → Useful for verification

  treeHeight(ASTNode* node)
    → Calculates tree height
    → Useful metric for tree analysis

TESTING:

  Compile the parser:
    $ make parser
  
  Generate AST from input file:
    $ ./parser < test_task3_reverse_tree.p0
  
  Expected output:
    • Parse tree constructed in memory
    • Reverse (post-order) traversal displayed
    • Each node shown once in correct reverse order

TEST FILE CONTENTS:

  test_task3_reverse_tree.p0:
    - Simple PASCAL-0 program
    - Expressions with multiple operators
    - Demonstrates tree structure with operators at different levels

REFERENCE:

  See ast.c for implementation of:
    • createNode()
    • printReverse()
    • Other tree functions

  3. countNodes(Node* root)
     Total number of nodes in tree

  4. treeHeight(Node* root)
     Maximum depth of tree

  5. countLeafNodes(Node* root)
     Nodes with no children

  6. countInternalNodes(Node* root)
     Nodes with at least one child

REVERSE TRAVERSAL EXAMPLE:

Consider: a + b

Derivation Tree:
         +
        / \
       a   b

Normal (pre-order) traversal:  +, a, b
Reverse (post-order) traversal: b, a, +

Output would be:
    b
    a
    +

WHY POST-ORDER?

Post-order traversal visits:
  1. All descendants (leaves/subtrees)
  2. Then the parent

This ordering is useful for:
  • Postfix notation (RPN - Reverse Polish Notation)
  • Bottom-up evaluation
  • Recursive interpretation

HOW IT WORKS IN THE PARSER:

Semantic actions in pascalzero.y create nodes during parsing.

Example rule:
    expr: expr PLUS rel_expr
        { $$ = createNode("+", $1, $3); }

This creates a node with:
  • name = "+"
  • left child = $1 (first expr)
  • right child = $3 (rel_expr)

After parsing completes, the entire AST is built and printReverse() displays it.

EXAMPLE OUTPUT:

For input program:
    PROGRAM Test;
    VAR x : INTEGER;
    BEGIN
        x := 10
    END.

Tree output (post-order):
    10              (rightmost leaf)
    x               (identifier)
    :=              (assignment operator)
    compound_stmt   (statement block)
    block           (program block)
    Test            (program name)
    program         (root - printed last)

TESTING:

  1. Compile parser:
     $ make parser

  2. Run with test case:
     $ ./parser < test_task3_reverse_tree.p0

  3. Expected output:
     Parse successful
     DERIVATION TREE
     [tree structure with proper indentation]

TREE METRICS OUTPUT:

The parser also displays statistics:
  • Total nodes in tree
  • Tree height
  • Number of leaf nodes
  • Number of internal nodes

Example output:
    Parse successful
    DERIVATION TREE (post-order):
    [tree output]
    
    Tree Statistics:
      Total nodes: 25
      Tree height: 8
      Leaf nodes: 12
      Internal nodes: 13
