#include "pch.h"
#include "CppUnitTest.h"


#include "../Lab 6.1/Lab 6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest61
{
	TEST_CLASS(UnitTest61)
	{
	public:

		// Тест для функції CheckCondition
		TEST_METHOD(TestMethod_CheckCondition)
		{
			// Умова: (value > 0) || (value % 3 != 0)

			// "True" випадки
			Assert::IsTrue(CheckCondition(5));    // Додатне, не кратне 3
			Assert::IsTrue(CheckCondition(6));    // Додатне, кратне 3
			Assert::IsTrue(CheckCondition(-10));  // Від'ємне, не кратне 3
			Assert::IsTrue(CheckCondition(1));    // Додатне

			// "False" випадки
			Assert::IsFalse(CheckCondition(0));   // Нуль
			Assert::IsFalse(CheckCondition(-3));  // Від'ємне, кратне 3
			Assert::IsFalse(CheckCondition(-9));  // Від'ємне, кратне 3
		}

		// Тест для функцій CountElements та SumElements
		TEST_METHOD(TestMethod_CountAndSum)
		{
			// Створюємо тестовий масив. 
			// Він повинен мати розмір SIZE (22), як у вашому коді.
			// Решта елементів (після 6-го) будуть 0.
			int testArr[SIZE] = { 5, -3, 10, 0, -9, 2 };

			// Елементи, що задовольняють умову:
			// CheckCondition(5)  -> true
			// CheckCondition(-3) -> false
			// CheckCondition(10) -> true
			// CheckCondition(0)  -> false
			// CheckCondition(-9) -> false
			// CheckCondition(2)  -> true
			// CheckCondition(0) (решта) -> false

			// 1. Тестуємо CountElements
			int expectedCount = 3;
			int actualCount = CountElements(testArr, 0);
			Assert::AreEqual(expectedCount, actualCount);

			// 2. Тестуємо SumElements
			// Сума = 5 + 10 + 2 = 17
			int expectedSum = 17;
			int actualSum = SumElements(testArr, 0);
			Assert::AreEqual(expectedSum, actualSum);
		}

		// Тест для функції ReplaceWithZeros
		TEST_METHOD(TestMethod_Replace)
		{
			// 1. Початковий масив
			int testArr[SIZE] = { 5, -3, 10, 0, -9, 2 };

			// 2. Очікуваний масив після заміни
			// Елементи 5, 10, 2 будуть замінені на 0
			int expectedArr[SIZE] = { 0, -3, 0, 0, -9, 0 };

			// 3. Викликаємо функцію
			ReplaceWithZeros(testArr, 0);

			// 4. Перевіряємо поелементно, чи масиви збігаються
			for (int i = 0; i < SIZE; i++)
			{
				Assert::AreEqual(expectedArr[i], testArr[i]);
			}
		}
	};
}