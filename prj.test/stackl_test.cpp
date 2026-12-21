#include <stdexcept>
#include <vector>

#include <stackl/stackl.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("add one element") {
	StackL stack;
	stack.push(10);

	REQUIRE_FALSE(stack.is_empty());
	CHECK(stack.top() == 10);
}
TEST_CASE("top in empty stack") {
	StackL stack;

	CHECK_THROWS_AS(stack.top(), std::logic_error);

	const StackL& const_stack = stack;

	CHECK_THROWS_AS(const_stack.top(), std::logic_error);
}

TEST_CASE("clear") {
	StackL stack;
	stack.push(30);
	stack.push(20);
	stack.push(10);

	stack.clear();

	CHECK(stack.is_empty());

	stack.push(40);

	REQUIRE_FALSE(stack.is_empty());
	CHECK(stack.top() == 40);
}
TEST_CASE("copy empty stack") {
	StackL source;
	StackL copy(source);

	CHECK(copy.is_empty());

	copy.push(10);

	CHECK(copy.top() == 10);
	CHECK(source.is_empty());
}