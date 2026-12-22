#include <iostream>
#include <cstdlib>
#include <ctime>
int main()
{
    setlocale(LC_ALL, "RU_ru");

<<<<<<< HEAD
	srand(time(0));

	int min = 0;
	int max = 0;
	int elements = 0;

	std::cout << "Введите минимальное число: ";
	std::cin >> min;

	std::cout << "Введите максимальное число: ";
	std::cin >> max;

	std::cout << "Введите размер массива: ";
	std::cin >> elements;

	int *arr = new int[elements];

	const auto get_random_number = [&min, &max]() { return rand() % (max - min + 1) + min; };

	for (int i = 0; i < elements; ++i)
	{
		arr[i] = get_random_number();
		if (arr[i] < 0) arr[i] = 0;
		std::cout << arr[i] << " ";
	}

	std::cout.flush();

	delete[] arr;

	return 0;
}
=======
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
>>>>>>> ab858d8a0abe7212e75d585d0ff5c599ae2dfbcd
