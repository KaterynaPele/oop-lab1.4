#include "pch.h"
#include "CppUnitTest.h"
#include "../stack.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestInit)
		{
			Stack s;
			s.Init(5);

			Assert::AreEqual(5, s.getSize());
			Assert::AreEqual(-1, s.getTop());
			Assert::IsTrue(s.isEmpty());
		}

		TEST_METHOD(TestPush)
		{
			Stack s;
			s.Init(3);

			Point p;
			p.x = 1;
			p.y = 2;

			s.push(p);

			Assert::AreEqual(0, s.getTop());
			Assert::IsFalse(s.isEmpty());
		}

		TEST_METHOD(TestPop)
		{
			Stack s;
			s.Init(3);

			Point p;
			p.x = 4;
			p.y = 5;

			s.push(p);

			Point result = s.pop();

			Assert::AreEqual(4, result.x);
			Assert::AreEqual(5, result.y);
			Assert::IsTrue(s.isEmpty());
		}

		TEST_METHOD(TestIsFull)
		{
			Stack s;
			s.Init(2);

			Point p1{ 1,1 };
			Point p2{ 2,2 };

			s.push(p1);
			s.push(p2);

			Assert::IsTrue(s.isFull());
		}

		TEST_METHOD(TestToString)
		{
			Stack s;
			s.Init(2);

			Point p1{ 1,2 };
			Point p2{ 3,4 };

			s.push(p1);
			s.push(p2);

			string result = s.toString();

			Assert::AreEqual(string("(1,2) (3,4) "), result);
		}
	};
}