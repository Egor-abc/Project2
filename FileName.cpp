#include <iostream>
constexpr size_t ELEMENTS_COUNT = 5;
int main()
{
    setlocale(LC_ALL, "RU_ru");

    int arr[ELEMENTS_COUNT];

    int sum = 0;

    for (size_t i = 0; i < ELEMENTS_COUNT; ++i)
    {
        std::cout << "arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    for (const auto &num : arr)
    {
        sum += num;
    }

    std::cout << "Конечный массив: " << "\n";

    for (size_t i = 0; i < ELEMENTS_COUNT; ++i)
    {
        std::cout << i << ": " << arr[i] << "\n";
    }

    std::cout << "Сумма всех элементов: " << sum << "\n";

    std::cout.flush();

    return 0;
}
