// Lab_06.1.cpp
// Лабораторна робота № 6.1
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом
// Варіант: 9

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>

using namespace std;


int count_correct_numbers(vector<int> b)
{
    int _count = 0;

    for (int i = 0; i < b.size(); i++)
    {
        if (b[i] % 2 != 0)
            _count++;
    }

    return _count;
}


int sum_correct_numbers(vector<int> b)
{
    int _sum = 0;

    for (int i = 0; i < b.size(); i++)
    {
        if (b[i] % 2 != 0 && b[i] >= 0)
            _sum += b[i];
    }

    return _sum;
}

void replace_correct_numbers(vector<int>& b)
{
    for (int i = 0; i < b.size(); i++)
    {
        if (b[i] % 2 != 0 && b[i] >= 0)
            b[i] = 0;
    }
}

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int min = -25;
    int max = 80;
    vector<int> b;

    while (b.size() < 24)
    {
        int x = min + (rand() % (max - min + 1));

        b.push_back(x);
        cout << x << ", ";
    }
    cout << endl;

    int _sum = 0;
    int _count = 0;

    _count = count_correct_numbers(b);
    _sum = sum_correct_numbers(b);
    replace_correct_numbers(b);

    cout << endl;
    cout << "count: " << _count << endl;
    cout << "sum: " << _sum << endl;
    cout << endl;

    for (int i = 0; i < b.size(); i++)
    {
        cout << b[i] << ", ";
    }
    cout << endl;

    return 0;
}
