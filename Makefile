CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -pedantic

.PHONY: help list all clean 1 2 3
help: list
list:
	@echo "make 1: build and check Task A (class Item)"
	@echo "make 2: build and check Task B (loadStock, printStock)"
	@echo "make 3: build and check Task C (applySales), then run snack_stand"
all: task_a_check task_b_check task_c_check snack_stand
1: task_a_check
	@./task_a_check
2: task_b_check
	@./task_b_check
3: task_c_check snack_stand
	@status=0; ./task_c_check || status=1; \
	bash support/compare_output.sh ./snack_stand expected/snack_stand.txt || status=1; \
	exit $$status
task_a_check: item.h support/check_tools.h support/task_a_driver.cpp
	$(CXX) $(CXXFLAGS) support/task_a_driver.cpp -o task_a_check
task_b_check: item.h inventory.h inventory.cpp support/check_tools.h support/task_b_driver.cpp
	$(CXX) $(CXXFLAGS) inventory.cpp support/task_b_driver.cpp -o task_b_check
task_c_check: item.h inventory.h inventory.cpp support/check_tools.h support/task_c_driver.cpp
	$(CXX) $(CXXFLAGS) inventory.cpp support/task_c_driver.cpp -o task_c_check
snack_stand: item.h inventory.h inventory.cpp snack_stand.cpp
	$(CXX) $(CXXFLAGS) inventory.cpp snack_stand.cpp -o snack_stand
clean:
	$(RM) task_a_check task_a_check.exe task_b_check task_b_check.exe task_c_check task_c_check.exe snack_stand snack_stand.exe  *.o *.obj
