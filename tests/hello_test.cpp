#include <catch2/catch_test_macros.hpp>

#include <catch2/benchmark/catch_benchmark.hpp>

#include "../src/TodoList.hpp"

TEST_CASE("Add task")

{
    TodoList list;

    list.add("Buy milk");

    REQUIRE_NOTHROW(list.all());
}

TEST_CASE("Complete task")

{
    TodoList list;

    list.add("Buy eggs");

    list.complete("Buy eggs");

    REQUIRE_NOTHROW(list.complete());
}

TEST_CASE("Incomplete tasks")
{
    TodoList list;

    list.add("Task A");
    list.add("Task B");

    list.complete("Task A");

    REQUIRE_NOTHROW(list.incomplete());
}

TEST_CASE("Remove tasks")
{
    TodoList list;

    list.add("A");

    list.add("B");

    list.clear();

    REQUIRE_NOTHROW(list.all());
}

