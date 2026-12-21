#include <stdexcept>
#include <vector>

#include <queuea/queuea.hpp>

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include <doctest/doctest.h>

TEST_CASE("QueueA is empty") {
	QueueA queue;
	const QueueA& view = queue;
	CHECK(queue.is_empty());
	queue.pop();
	CHECK(queue.is_empty());

	CHECK_THROWS_AS(queue.top(), std::out_of_range);
	CHECK_THROWS_AS(view.top(), std::out_of_range);
}

TEST_CASE("QueueA: first in first out") {
	QueueA queue;
	const QueueA& view = queue;
	queue.push(10);
	queue.push(20);

	REQUIRE_FALSE(queue.is_empty());
	CHECK(view.top() == 10);
	queue.pop();

	queue.push(30);

	REQUIRE_FALSE(queue.is_empty());
	CHECK(view.top() == 20);
	queue.pop();

	REQUIRE_FALSE(queue.is_empty());
	CHECK(view.top() == 30);
	queue.pop();

	CHECK(queue.is_empty());
}
TEST_CASE("QueueA: clear") {
	QueueA queue;
	queue.push(10);
	queue.push(20);
	queue.pop();
	CHECK(queue.top() == 20);

	queue.clear();
	CHECK(queue.is_empty());
	CHECK_THROWS_AS(queue.top(), std::out_of_range);

	queue.push(30);
	REQUIRE_FALSE(queue.is_empty());
	CHECK(queue.top() == 30);
}
TEST_CASE("QueueA: copy") {
	QueueA queue;
	queue.push(10);
	queue.push(20);
	queue.push(30);
	queue.pop();

	QueueA copy(queue);

	QueueA queue2;
	queue2.push(100);
	queue2 = queue;

	REQUIRE_FALSE(copy.is_empty());
	REQUIRE_FALSE(queue2.is_empty());
	CHECK(copy.top() == 20);
	CHECK(queue2.top() == 20);

	queue2.pop();

	REQUIRE_FALSE(queue.is_empty());
	CHECK(queue.top() == 20);

	REQUIRE_FALSE(queue2.is_empty());
	CHECK(queue2.top() == 30);
}