#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>

float area_rectangle(float a, float b);
void draw_intersecting_squares(int a, int b, char symbol);

int main()
{
	setlocale(LC_CTYPE, ".UTF-8");

	int c;
	float width, height;
	int a, b;
	char symbol;

		printf("\nМЕНЮ\n");
		printf("1 - площадь прямоугольника\n2 - определение фигуры\n3 - нарисовать два пересекающихся квадрата\n4 - выход\n");
		printf("Выберите действие: ");
		scanf("%d", &c);

	switch (c)
	{
	case 1:
		printf("\nВведите ширину ");
		scanf("%f", &width);
		printf("\nВведите высоту ");
		scanf("%f", &height);
		printf("\nS = %f\n", area_rectangle(width, height));
		break;
	case 2:
		printf("\nКвадрат - правильный четырехугольник, у которого все стороны равны и все углы = 90 (прямые)");
		printf("пересечение фигур означает о наличие общих точек\n");
		break;
	case 3:
		printf("\nВведите смещение второго квадрата по x: a = ");
		scanf("%d", &a);
		printf("\nВведите смещение второго квадрата по y: b = ");
		scanf("%d", &b);

		printf("Введите символ ");
		scanf(" %c", &symbol);
		draw_intersecting_squares(a, b, symbol);
		break;
	case 4:
		printf("Выход");
		break;
	}
	return 0;
}

float area_rectangle(float a, float b)
{
	return a * b;
}

void draw_intersecting_squares(int a, int b, char symbol)
{
	const int width = 30;
	const int height = 15;
	const int size = 6;
	const int x1 = 3, y1 = 3;
	int x2 = x1 + a, y2 = y1 + b;

	for (int y = 0; y < height; y++)
	{
		for (int x = 0; x < width; x++) //попадает ли точка x, y в 1 или 2-й квадрат
		{
			int in_one = (x >= x1 && x < x1 + size && y >= y1 && y < y1 + size);
			int in_two = (x >= x2 && x < x2 + size && y >= y2 && y < y2 + size);

			if (in_one || in_two)
			{
				printf(" %c", symbol);
			}
			else
			{
				printf("");
			}
		}
		printf("\n");
	}
	printf("\n");
}