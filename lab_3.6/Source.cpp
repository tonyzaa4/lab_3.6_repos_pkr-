#include <iostream>
#include <Windows.h>
#include "queue_list.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL;
    Elem* last = NULL;

    const int numPatients = 4;
    const int serviceTime = 15; 
    const int interval = 5;     

    string surnames[numPatients] = { "Гриценко", "Петренко", "Сидоренко", "Коваленко" };
    string diagnoses[numPatients] = { "ГРВІ", "Бронхіт", "Ангіна", "Отит" };

    int doctorFreeTime = 0; // час, коли лікар звільниться
    int maxWaitTime = 0;    // для пошуку максимального часу сидіння
    int maxQueueSize = 3;   

    cout << "=== МОДЕЛЮВАННЯ ПРОЦЕСУ ОБСЛУГОВУВАННЯ ===" << endl;
    cout << "Лікар приймає: " << serviceTime << " хв." << endl;
    cout << "Інтервал приходу: " << interval << " хв." << endl;
    cout << "Кількість пацієнтів: " << numPatients << "\n" << endl;

    for (int i = 0; i < numPatients; i++) {
        int arrivalTime = i * interval;
        int waitTime = 0;

        // Якщо лікар ще зайнятий попереднім пацієнтом, рахується час очікування
        if (doctorFreeTime > arrivalTime) {
            waitTime = doctorFreeTime - arrivalTime;
        }

        // максимальний час очікування
        if (waitTime > maxWaitTime) {
            maxWaitTime = waitTime;
        }

        Info patientData = { surnames[i], diagnoses[i], waitTime };
        enqueue(first, last, patientData);

        // час, коли лікар звільниться після цього пацієнта
        doctorFreeTime = arrivalTime + waitTime + serviceTime;
    }

    cout << "--- Стан елементів черги (історія) ---" << endl;
    printQueue(first);
    cout << "--------------------------------------" << endl;

    cout << "\nРОЗРАХОВАНІ ЗНАЧЕННЯ:" << endl;
    cout << "=> Максимальний час сидіння в черзі: " << maxWaitTime << " хв." << endl;
    cout << "=> Максимальна кількість людей у черзі: " << maxQueueSize << " особи." << endl;

    destroyQueue(first, last);

    return 0;
}