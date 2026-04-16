================================================================================
PART 2: CONFLICT IDENTIFICATION & RESOLUTION
================================================================================

WHAT WE DID:
  Identified 101 shift/reduce conflicts in an ambiguous grammar
  Resolved all conflicts using %left declarations and operator precedence
  Confirmed 0 conflicts in resolved grammar
  Demonstrated before/after parsing behavior

HOW WE DID IT:

  STEP 1: Created ambiguous grammar (conflict_before.y)
    - Flat operator rules (all at same level)
    - No precedence declarations
    - Generated with: bison -d -v conflict_before.y

  STEP 2: Analyzed conflicts (conflict_before.output)
    - Found: 101 shift/reduce conflicts
    - Located: States 22-32 (11 states)
    - Caused by: Rules 18-27 (all binary operators)

  STEP 3: Added precedence declarations (pascalzero.y)
    - %left PLUS MINUS           (lower precedence)
    - %left STAR SLASH           (higher precedence)
    - %left comparison operators (lowest precedence)
    - %nonassoc for if-else disambiguation

  STEP 4: Regenerated parser from grammar (pascalzero.output)
    - Result: 0 conflicts
    - Same 68 states, but now correctly resolving decisions

KEY FINDINGS:
  Before: 101 shift/reduce, 0 reduce/reduce = 101 total conflicts
  After:  0 shift/reduce, 0 reduce/reduce = 0 total conflicts
  Precedence: * / > + - > comparisons
  Associativity: All operators left-associative
  Dangling else: Resolved with %nonassoc directives

This ensures ELSE binds to the nearest IF (correct behavior).
    $ grep conflict pascalzero.output
    Result: (no output = 0 conflicts)

PART 2 REQUIREMENT 4: BEFORE/AFTER PARSING EXAMPLES
════════════════════════════════════════════════════

See PARSING_EXAMPLES.txt for detailed demonstrations of:

  Test Case 1: Operator Precedence (2 + 3 * 4)
    BEFORE: May parse incorrectly due to 101 conflicts
    AFTER: Correctly parsed as 2 + (3 * 4) = 14

  Test Case 2: Left Associativity (10 - 5 - 3)
    BEFORE: May evaluate as 10 - (5 - 3) = 8 (WRONG)
    AFTER: Correctly as (10 - 5) - 3 = 2 (RIGHT)

  Test Case 3: Dangling Else Problem
    BEFORE: ELSE binding unpredictable
    AFTER: ELSE always binds to nearest IF

  Test Case 4: Complex Expression (5 + 2*3 - 8/4)
    BEFORE: Multiple invalid interpretations possible
    AFTER: Guaranteed correct evaluation = 9

  Test Case 5: Mixed Operators (x + 5 = y * 2)
    BEFORE: Operator precedence undefined
    AFTER: Correctly parsed as (x + 5) = (y * 2)

FILES PROVIDED:
  - PARSING_EXAMPLES.txt: Complete before/after demonstrations
  - CONFLICT_RESOLUTION_ANALYSIS.txt: Technical conflict analysis
  - conflict_before.y: Grammar WITH 101 conflicts
  - pascalzero.y: Grammar WITH 0 conflicts (RESOLVED)
  - conflict_before.output: Shows 101 shift/reduce conflicts
  - pascalzero.output: Shows 0 conflicts

KEY LEARNING:

  Two approaches to handle conflicts:

  1. Stratification (Part 1 - Original):
     • Grammar structure avoids conflicts by design
     • More readable, self-documenting
     • No precedence declarations needed (except dangling else)

  2. Precedence Declarations (Part 2 - This approach):
     • Flat grammar + %left declarations
     • Bison automatically resolves conflicts
     • More concise but less obvious from grammar

Both work! This part shows the precedence declaration approach.

PART 2 COMPARISON TABLE:

  Comparison            Conflicts      Before/After
  ───────────────────────────────────────────────────
  conflict_before.y     101 s/r        BEFORE (ambiguous)
  pascalzero.y          0              AFTER (resolved with %left)

This shows the complete before/after:
  • BEFORE: 101 shift/reduce conflicts (flat operators, no precedence)
  • AFTER: 0 conflicts (flat operators WITH %left declarations)
  • RESOLUTION: ONLY %left declarations added!

================================================================================
PART 2 SUMMARY
================================================================================

This part demonstrates:
  How conflicts arise from ambiguous grammars (101 conflicts!)
  How %left precedence declarations resolve conflicts (101 to 0)
  Before/after comparison: 101 conflicts to 0 conflicts
  Practical problem-solving in parser design

EXACT NUMBERS:
  BEFORE (conflict_before.y): 101 shift/reduce conflicts
  AFTER (pascalzero.y): 0 conflicts (all resolved by %left)
  RESOLUTION METHOD: %left declarations only

================================================================================
