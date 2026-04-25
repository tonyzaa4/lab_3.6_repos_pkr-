#ifndef QUEUE_LIST_H
#define QUEUE_LIST_H

#include <iostream>
#include <string>

using namespace std;

struct Info {
    string surname;
    string diagnosis;
    int waitTime; 
};

struct Elem {
    Elem* link;
    Info info;
};

void enqueue(Elem*& first, Elem*& last, Info value);
Info dequeue(Elem*& first, Elem*& last);
void printQueue(Elem* first);
void destroyQueue(Elem*& first, Elem*& last);

#endif