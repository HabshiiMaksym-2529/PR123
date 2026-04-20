#include <iostream>
#include <Windows.h>
using namespace std;

struct Elem
{
    int info;
    Elem* prev;
    Elem* next;
};

void Append(Elem*& first, Elem*& last, int value);
void PrintList(Elem* first);
bool HasEqualElementsIter(Elem* first);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL;
    Elem* last = NULL;

    int n, x;

    cout << "Кількість елементів: ";
    cin >> n;

    cout << "Введіть елементи списку:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        Append(first, last, x);
    }

    cout << "Список: ";
    PrintList(first);

    if (HasEqualElementsIter(first))
        cout << "Список містить однакові елементи." << endl;
    else
        cout << "Список не містить однакових елементів." << endl;
    return 0;
}

void Append(Elem*& first, Elem*& last, int value)
{
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->next = NULL;
    tmp->prev = last;

    if (last != NULL)
        last->next = tmp;
    else
        first = tmp;

    last = tmp;
}

void PrintList(Elem* first)
{
    while (first != NULL)
    {
        cout << first->info << " ";
        first = first->next;
    }
    cout << endl;
}

bool HasEqualElementsIter(Elem* first)
{
    for (Elem* p = first; p != NULL; p = p->next)
    {
        for (Elem* q = p->next; q != NULL; q = q->next)
        {
            if (p->info == q->info)
                return true;
        }
    }
    return false;
}