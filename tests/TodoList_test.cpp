#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/TodoList.h"

TEST_CASE("Adding tasks", "[add]") {
    TodoList list;
    list.add("Buy milk");
    list.add("Buy eggs");

    auto allTasks = list.getAllTasks();
    REQUIRE(allTasks.size() == 2);
    REQUIRE(allTasks[0] == "Buy milk");
    REQUIRE(allTasks[1] == "Buy eggs");
}

TEST_CASE("Completing tasks", "[complete]") {
    TodoList list;
    list.add("Buy eggs");
    list.complete("Buy eggs");

    auto completed = list.getCompletedTasks();
    REQUIRE(completed.size() == 1);
    REQUIRE(completed[0] == "Buy eggs");

    auto incomplete = list.getIncompleteTasks();
    REQUIRE(incomplete.empty());
}

TEST_CASE("Incomplete tasks", "[incomplete]") {
    TodoList list;
    list.add("Buy milk");
    list.add("Buy eggs");
    list.complete("Buy eggs");

    auto incomplete = list.getIncompleteTasks();
    REQUIRE(incomplete.size() == 1);
    REQUIRE(incomplete[0] == "Buy milk");
}

TEST_CASE("Clearing tasks", "[clear]") {
    TodoList list;
    list.add("Task 1");
    list.add("Task 2");
    list.clear();

    auto allTasks = list.getAllTasks();
    REQUIRE(allTasks.empty());
}

TEST_CASE("Completing non-existent task does nothing", "[complete]") {
    TodoList list;
    list.add("Task 1");
    list.complete("Task 2"); // Non-existent

    auto completed = list.getCompletedTasks();
    REQUIRE(completed.empty());

    auto allTasks = list.getAllTasks();
    REQUIRE(allTasks.size() == 1);
    REQUIRE(allTasks[0] == "Task 1");
}

TEST_CASE("Cannot add empty task", "[add]") {
    TodoList list;
    list.add("");
    auto allTasks = list.getAllTasks();
    REQUIRE(allTasks.empty());
}