#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.4/Stack.h"
#include "../lab1.4/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace StackUnitTests
{
	TEST_CLASS(StackUnitTests)
	{
	public:

		TEST_METHOD(TestPush)
		{
			Stack s(5);

			bool result = s.Push(1);

			Assert::IsTrue(result);
			Assert::AreEqual(0, s.GetTop());
		}

		TEST_METHOD(TestPop)
		{
			Stack s(5);

			s.Push(2);

			int value;
			bool result = s.Pop(value);

			Assert::IsTrue(result);
			Assert::AreEqual(2, value);
			Assert::IsTrue(s.IsEmpty());
		}

		TEST_METHOD(TestIsEmpty)
		{
			Stack s(3);

			Assert::IsTrue(s.IsEmpty());

			s.Push(1);

			Assert::IsFalse(s.IsEmpty());
		}

		TEST_METHOD(TestIsFull)
		{
			Stack s(2);

			s.Push(1);
			s.Push(2);

			Assert::IsTrue(s.IsFull());
		}

		TEST_METHOD(TestSortTrain)
		{
			Stack source(10);
			Stack dir1(10);
			Stack dir2(10);

			source.Push(1);
			source.Push(2);
			source.Push(1);
			source.Push(2);

			int wagon;

			while (!source.IsEmpty())
			{
				source.Pop(wagon);

				if (wagon == 1)
					dir1.Push(wagon);
				else
					dir2.Push(wagon);
			}

			Assert::AreEqual(1, dir1.GetTop());
			Assert::AreEqual(1, dir2.GetTop());
		}
	};
}
