#include "queue_list.h"

void enqueue(Elem*& first, Elem*& last, Info value) {
    Elem* tmp = new Elem;   
    tmp->info = value;      
    tmp->link = NULL;       
    if (last != NULL)
        last->link = tmp;   
    last = tmp;             
    if (first == NULL)
        first = tmp;        
}


Info dequeue(Elem*& first, Elem*& last) {
    if (first == NULL) return { "", "", 0 };

    Elem* tmp = first->link;  
    Info value = first->info; 
    delete first;             
    first = tmp;              
    if (first == NULL)
        last = NULL;          

    return value;             
}

void printQueue(Elem* first) {
    Elem* current = first;
    while (current != NULL) {
        cout << "Пацієнт: " << current->info.surname
            << " | Діагноз: " << current->info.diagnosis
            << " | Час у черзі: " << current->info.waitTime << " хв." << endl;
        current = current->link;
    }
}

void destroyQueue(Elem*& first, Elem*& last) {
    while (first != NULL) {
        dequeue(first, last);
    }
}