#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../lab8_1_stringTrue/lab8_1_stringTrue.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestStdCpp
{
	TEST_CLASS(UnitTestStdCpp)
	{
	public:

		TEST_METHOD(TestCountStdCpp)
		{
			string s1 = "Math: 5+5=10 and 10-5=5";

			int count = CountStdCpp(s1);
			Assert::AreEqual(4, count);

			string s2 = "Hello World";
			Assert::AreEqual(0, CountStdCpp(s2));

			string s3 = "+-=";
			Assert::AreEqual(3, CountStdCpp(s3));

			string s4 = "";
			Assert::AreEqual(0, CountStdCpp(s4));
		}

		TEST_METHOD(TestReplaceStdCpp)
		{
			string s1 = "5+5";
			string expected1 = "5**5";
			Assert::AreEqual(expected1, ReplaceStdCpp(s1));

			string s2 = "a-b=c";
			string expected2 = "a**b**c";
			Assert::AreEqual(expected2, ReplaceStdCpp(s2));

			string s3 = "Just text";
			Assert::AreEqual(s3, ReplaceStdCpp(s3));

			string s4 = "";
			string expected4 = "";
			Assert::AreEqual(expected4, ReplaceStdCpp(s4));
		}
	};
}