#include "pch.h"
#include "CppUnitTest.h"
#include "Student.h"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace LabTests
{
    TEST_CLASS(StudentTests)
    {
    public:

        TEST_METHOD(TestVidminnyky)
        {
            // Arrange: створюємо масив студентів
            Student students[3] = {
                {"Іваненко", 2, INF, 5, 5, 5},     // Відмінник
                {"Петренко", 1, KN, 4, 5, 5},      // Не відмінник
                {"Сидоренко", 3, MAT_EK, 5, 5, 5}  // Відмінник
            };
            
            int N = 3;

            // Act: перевіряємо, хто відмінник
            int count = 0;
            for (int i = 0; i < N; i++)
            {
                if (students[i].fiz == 5 && students[i].mat == 5 && students[i].inf == 5)
                {
                    count++;
                }
            }

            // Assert: очікуємо 2 відмінники
            Assert::AreEqual(2, count);
        }
    };
}
