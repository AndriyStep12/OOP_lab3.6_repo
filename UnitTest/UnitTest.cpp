#include "pch.h"
#include "CppUnitTest.h"

#include "../B1.h"
#include "../B2.h"
#include "../D1.h"
#include "../D2.h"
#include "../D3.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:

		TEST_METHOD(TestInheritanceSizes)
		{

			Assert::AreEqual(size_t(4), sizeof(B1), L"Розмір B1 має бути 4 байти");
			Assert::AreEqual(size_t(4), sizeof(B2), L"Розмір B2 має бути 4 байти");

			Assert::AreEqual(size_t(8), sizeof(D1), L"Розмір D1 має бути 8 байтів");

			Assert::AreEqual(size_t(8), sizeof(D2), L"Розмір D2 має бути 8 байтів");

			Assert::AreEqual(size_t(20), sizeof(D3), L"Розмір D3 має бути 20 байтів");
		}

		TEST_METHOD(TestObjectInstantiation)
		{

			B1 b1(10);
			B2 b2(20);
			D1 d1(100, 10);
			D2 d2(200, 20);
			D3 d3(300, 100, 10, 200, 20);

			Assert::IsTrue(true);
		}
	};
}