// ПЗ5_пример4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

class Vector
{
private:
    int length;
    int* arr;
    int summ_neg;

public:
    Vector(int l)
    {
        length = l;
        arr = new int[length]();
        summ_neg = 0;
    }
    
    void InputByConsole(int index = -1)
    {
        std::cout << "input the array.\n";
        if (index < 0)
        {
            for (int i = 0; i < length; i++)
            {
                std::cin >> arr[i];
            }
        }
        else if (index < length)
        {
            for (int i = index; i < length; i++)
            {
                std::cin >> arr[i];
            }
        }
        else
        {
            std::cout << "index is out of vector!";
        }
    }
    
    void SummNegative()
    {
        summ_neg = 0;
        for (int i = 0; i < length; i++)
        {
            if (arr[i] < 0)
            {
                summ_neg += arr[i];
            }
        }
    }

    void PrintSummNeg()
    {
        std::cout << summ_neg;
    }

    ~Vector()
    {
        delete[] arr;
    }
};

int main()
{
    int length, index;
    std::cout << "input the length of the vector: ";
    std::cin >> length;
    Vector v(length);
    std::cout << "enter the index from which you'd like to fill the vector: ";
    std::cin >> index;
    v.InputByConsole(index);
    v.SummNegative();
    v.PrintSummNeg();

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
