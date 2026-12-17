#include <iostream>
constexpr size_t SIZE = 5;
int main()
{
	setlocale(LC_ALL, "RU_ru");

	int arr[SIZE];

	for (size_t i = 0; i < SIZE; ++i)
	{
		std::cout << "arr[" << i << "]: ";
		std::cin >> arr[i];
	}
	
	std::cout << "Финальный массив: " << std::endl;

	for (size_t i = 0; i < SIZE; ++i)
	{
		std::cout << i << ": " << arr[i] << "\n";
	}

	std::cout.flush();

	return 0;
}