#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\PR12.x\PR123\PR123RE\PR123RE\PR123RE.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest123Var9Rec
{
	TEST_CLASS(UnitTest123Var9Rec)
	{
	public:

		TEST_METHOD(TestHasEqualElementsRec)
		{
			Elem* first = NULL;
			Elem* last = NULL;

			Append(first, last, 3);
			Append(first, last, 5);
			Append(first, last, 7);
			Append(first, last, 5);
			Append(first, last, 9);

			bool result = HasEqualElementsRec(first);

			Assert::IsTrue(result);
		}
	};
}