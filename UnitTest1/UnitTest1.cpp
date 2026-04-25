#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../lab_3.6/queue_list.h"
#include "../lab_3.6/queue_list.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace QueueUnitTests
{
    TEST_CLASS(QueueTests)
    {
    public:

        TEST_METHOD(Test_EnqueueEmpty)
        {
            Elem* first = NULL;
            Elem* last = NULL;
            Info patient = { "Іванов", "ГРВІ", 0 };

            enqueue(first, last, patient);

            Assert::IsNotNull(first);
            Assert::IsNotNull(last);
            Assert::IsTrue(first == last); // Якщо елемент 1, first і last вказують на нього

            Assert::AreEqual("Іванов", first->info.surname.c_str());

            destroyQueue(first, last);
        }

        TEST_METHOD(Test_QueueFIFO)
        {
            // принцип FIFO (First In, First Out)
            Elem* first = NULL;
            Elem* last = NULL;

            Info p1 = { "Перший", "Діагноз1", 5 };
            Info p2 = { "Другий", "Діагноз2", 15 };
            Info p3 = { "Третій", "Діагноз3", 25 };

            enqueue(first, last, p1);
            enqueue(first, last, p2);
            enqueue(first, last, p3);

            Info result1 = dequeue(first, last);
            Assert::AreEqual("Перший", result1.surname.c_str());

            Info result2 = dequeue(first, last);
            Assert::AreEqual("Другий", result2.surname.c_str());

            Info result3 = dequeue(first, last);
            Assert::AreEqual("Третій", result3.surname.c_str());

            Assert::IsNull(first);
            Assert::IsNull(last);
        }
    };
}