#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\PR12.x\PR123\PR123IT\PR123IT\PR123IT.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest123Var9Iter
{
	TEST_CLASS(UnitTest123Var9Iter)
	{
	public:

		TEST_METHOD(TestHasEqualElementsIter)
		{
			Elem* first = NULL;
			Elem* last = NULL;

			Append(first, last, 3);
			Append(first, last, 5);
			Append(first, last, 7);
			Append(first, last, 5);
			Append(first, last, 9);

			bool result = HasEqualElementsIter(first);

			Assert::IsTrue(result);
		}
	};
}