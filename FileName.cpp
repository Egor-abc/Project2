#include <iostream>
#include <cstdlib>
#include <ctime>
int main()
{
	setlocale(LC_ALL, "RU_ru");

	srand(time(0));

	int min = 0;
	int max = 0;
	int elements = 0;

	std::cout << "¬ведите минимальное число: ";
	std::cin >> min;

	std::cout << "¬ведите максимальное число: ";
	std::cin >> max;

	std::cout << "¬ведите размер массива: ";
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