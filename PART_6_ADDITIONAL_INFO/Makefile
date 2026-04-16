parser: lex.yy.c pascalzero.tab.c ast.c
	gcc -o parser lex.yy.c pascalzero.tab.c ast.c -lfl

pascalzero.tab.c pascalzero.tab.h: pascalzero.y
	bison -d -v pascalzero.y

lex.yy.c: pascalzero.l pascalzero.tab.h
	flex pascalzero.l

clean:
	rm -f parser lex.yy.c *.tab.* *.output

show-conflicts-before:
	bison -d -v conflict_before.y
	grep -i "conflict" conflict_before.output || true

show-conflicts-after:
	bison -d -v pascalzero.y
	grep -i "conflict" pascalzero.output || true

task1-test:
	@echo "Task 1: conflict identification"
	$(MAKE) show-conflicts-before
	$(MAKE) show-conflicts-after

task2-test:
	@echo "Task 2: conflict resolution behavior"
	./parser < task_tests/task2/test_task2_dangling_else.p0
	./parser < task_tests/task2/test_task2_precedence.p0

task3-test:
	@echo "Task 3: reverse derivation tree"
	./parser < task_tests/task3/test_task3_reverse_tree.p0

task4-test:
	@echo "Task 4: parsing table matrix"
	./parser --show-tables < task_tests/task4/test_task4_table_matrix.p0

task5-test:
	@echo "Task 5: error diagnostics"
	./parser < task_tests/task5/test_task5_missing_semicolon.p0 || true
	./parser < task_tests/task5/test_task5_unmatched_parenthesis.p0 || true
	./parser < task_tests/task5/test_task5_missing_dot.p0 || true

task6-test:
	@echo "Task 6: additional parser information"
	./parser --extra-info < task_tests/task6/test_task6_additional_info.p0

all-task-tests: parser
	$(MAKE) task1-test
	$(MAKE) task2-test
	$(MAKE) task3-test
	$(MAKE) task4-test
	$(MAKE) task5-test
	$(MAKE) task6-test

test-summary: parser
	@pass=0; fail=0; total=6; \
	echo "Running assignment test summary..."; \
	if bison -d -v conflict_before.y >/tmp/task1_before.log 2>&1 && grep -qi "State .*conflicts: .*shift/reduce" conflict_before.output && bison -d -v pascalzero.y >/tmp/task1_after.log 2>&1 && ! grep -qi "conflict" pascalzero.output; then \
		echo "[PASS] Task 1: conflict identification (before) and conflict-free grammar (after)"; \
		pass=$$((pass+1)); \
	else \
		echo "[FAIL] Task 1: conflict identification/resolution evidence"; \
		fail=$$((fail+1)); \
	fi; \
	if ./parser < task_tests/task2/test_task2_dangling_else.p0 >/tmp/task2a.log 2>&1 && ./parser < task_tests/task2/test_task2_precedence.p0 >/tmp/task2b.log 2>&1 && grep -q "Parse successful" /tmp/task2a.log && grep -q "Parse successful" /tmp/task2b.log; then \
		echo "[PASS] Task 2: conflict resolution behavior examples"; \
		pass=$$((pass+1)); \
	else \
		echo "[FAIL] Task 2: conflict resolution behavior examples"; \
		fail=$$((fail+1)); \
	fi; \
	if ./parser < task_tests/task3/test_task3_reverse_tree.p0 >/tmp/task3.log 2>&1 && grep -q "DERIVATION TREE" /tmp/task3.log && grep -q "Parse successful" /tmp/task3.log; then \
		echo "[PASS] Task 3: reverse derivation tree output"; \
		pass=$$((pass+1)); \
	else \
		echo "[FAIL] Task 3: reverse derivation tree output"; \
		fail=$$((fail+1)); \
	fi; \
	if ./parser --show-tables < task_tests/task4/test_task4_table_matrix.p0 >/tmp/task4.log 2>&1 && grep -q "ACTION / GOTO TABLE (Matrix Format)" /tmp/task4.log; then \
		echo "[PASS] Task 4: parsing table matrix output"; \
		pass=$$((pass+1)); \
	else \
		echo "[FAIL] Task 4: parsing table matrix output"; \
		fail=$$((fail+1)); \
	fi; \
	if ./parser < task_tests/task5/test_task5_missing_semicolon.p0 >/tmp/task5a.log 2>&1 || true; \
	   ./parser < task_tests/task5/test_task5_unmatched_parenthesis.p0 >/tmp/task5b.log 2>&1 || true; \
	   ./parser < task_tests/task5/test_task5_missing_dot.p0 >/tmp/task5c.log 2>&1 || true; \
	   grep -q "PARSE ERROR" /tmp/task5a.log && grep -q "PARSE ERROR" /tmp/task5b.log && grep -q "PARSE ERROR" /tmp/task5c.log; then \
		echo "[PASS] Task 5: informative error diagnostics"; \
		pass=$$((pass+1)); \
	else \
		echo "[FAIL] Task 5: informative error diagnostics"; \
		fail=$$((fail+1)); \
	fi; \
	if ./parser --extra-info < task_tests/task6/test_task6_additional_info.p0 >/tmp/task6.log 2>&1 && grep -q "ADDITIONAL PARSER INFORMATION" /tmp/task6.log && grep -q "Total AST nodes" /tmp/task6.log; then \
		echo "[PASS] Task 6: additional parser information"; \
		pass=$$((pass+1)); \
	else \
		echo "[FAIL] Task 6: additional parser information"; \
		fail=$$((fail+1)); \
	fi; \
	echo "---------------------------------------------"; \
	echo "Total: $$total  Passed: $$pass  Failed: $$fail"; \
	if [ $$fail -eq 0 ]; then \
		echo "Overall: PASS"; \
	else \
		echo "Overall: FAIL"; \
	fi

save-test-outputs: parser
	@mkdir -p task_tests/outputs/task1 task_tests/outputs/task2 task_tests/outputs/task3 task_tests/outputs/task4 task_tests/outputs/task5 task_tests/outputs/task6
	@echo "Saving outputs to task_tests/outputs/..."
	bison -d -v conflict_before.y > task_tests/outputs/task1/bison_before.log 2>&1
	grep -i "conflict" conflict_before.output > task_tests/outputs/task1/conflict_before_summary.txt 2>&1 || true
	bison -d -v pascalzero.y > task_tests/outputs/task1/bison_after.log 2>&1
	grep -i "conflict" pascalzero.output > task_tests/outputs/task1/conflict_after_summary.txt 2>&1 || true
	./parser < task_tests/task2/test_task2_dangling_else.p0 > task_tests/outputs/task2/dangling_else.out 2>&1
	./parser < task_tests/task2/test_task2_precedence.p0 > task_tests/outputs/task2/precedence.out 2>&1
	./parser < task_tests/task3/test_task3_reverse_tree.p0 > task_tests/outputs/task3/reverse_tree.out 2>&1
	./parser --show-tables < task_tests/task4/test_task4_table_matrix.p0 > task_tests/outputs/task4/table_matrix.out 2>&1
	./parser < task_tests/task5/test_task5_missing_semicolon.p0 > task_tests/outputs/task5/missing_semicolon.out 2>&1 || true
	./parser < task_tests/task5/test_task5_unmatched_parenthesis.p0 > task_tests/outputs/task5/unmatched_parenthesis.out 2>&1 || true
	./parser < task_tests/task5/test_task5_missing_dot.p0 > task_tests/outputs/task5/missing_dot.out 2>&1 || true
	./parser --extra-info < task_tests/task6/test_task6_additional_info.p0 > task_tests/outputs/task6/additional_info.out 2>&1
	@echo "Saved."