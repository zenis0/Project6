#include <iostream>
#include <ctime>
#include <Windows.h>


int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    srand(time(0));

    int choice;

    while (true)
    {
        std::cout << "\nВыберите задание (1-4) или 0 для выхода: ";
        std::cin >> choice;

        if (choice == 0)
        {
            break;
        }
        //задание 1
        else if (choice == 1)
        {
            int a[10];

            std::cout << "Массив: ";
            for (int i = 0; i < 10; i++)
            {
                a[i] = rand() % 100;
                std::cout << a[i] << " ";
            }
            std::cout << "\n";

            int min = a[0];
            int max = a[0];

            for (int i = 1; i < 10; i++)
            {
                if (a[i] < min) min = a[i];
                if (a[i] > max) max = a[i];
            }

            std::cout << "Минимум: " << min << "\n";
            std::cout << "Максимум: " << max << "\n";
        }
        //задание 2
        else if (choice == 2)
        {
            int a[10];
            int start, end, num;
            int sum = 0;

            std::cout << "Введите начало диапазона, конец и число для сравнения: ";
            std::cin >> start >> end >> num;

            std::cout << "Массив: ";
            for (int i = 0; i < 10; i++)
            {
                a[i] = start + rand() % (end - start + 1);
                std::cout << a[i] << " ";

                if (a[i] < num) sum += a[i];
            }
            std::cout << "\n";

            std::cout << "Сумма элементов меньше " << num << ": " << sum << "\n";
        }
        //задание 3
        else if (choice == 3)
        {
            int a[12];

            std::cout << "Введите прибыль за 12 месяцев: ";
            for (int i = 0; i < 12; i++)
            {
                std::cin >> a[i];
            }

            int m1, m2;
            std::cout << "Введите диапазон месяцев (от и до): ";
            std::cin >> m1 >> m2;

            int min_i = m1 - 1;
            int max_i = m1 - 1;

            for (int i = m1 - 1; i <= m2 - 1; i++)
            {
                if (a[i] < a[min_i]) min_i = i;
                if (a[i] > a[max_i]) max_i = i;
            }

            std::cout << "Макс. прибыль в месяце: " << max_i + 1 << "\n";
            std::cout << "Мин. прибыль в месяце: " << min_i + 1 << "\n";
        }
        //задание 4
        else if (choice == 4)
        {
            double sales[3];
            double salary[3];

            std::cout << "Введите уровень продаж для 3 менеджеров: ";
            for (int i = 0; i < 3; i++)
            {
                std::cin >> sales[i];

                if (sales[i] < 500) salary[i] = 200 + sales[i] * 0.03;
                else if (sales[i] <= 1000) salary[i] = 200 + sales[i] * 0.05;
                else salary[i] = 200 + sales[i] * 0.08;
            }

            // ищем лучшего менеджера
            int best = 0;
            for (int i = 1; i < 3; i++)
            {
                if (sales[i] > sales[best]) best = i;
            }

            // начисляем премию
            salary[best] += 200;

            for (int i = 0; i < 3; i++)
            {
                std::cout << "Менеджер " << i + 1 << ": зарплата = " << salary[i] << "$\n";
            }
            std::cout << "Лучший менеджер: №" << best + 1 << " (начислена премия 200$)\n";
        }
        else
        {
            std::cout << "Нет такого задания! Введите число от 1 до 4.\n";
        }
    }

    return 0;
}
