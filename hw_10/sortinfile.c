//G8-Числа в массив

#include <stdio.h>
#include <string.h>

int find_num(char *str, int *num, int len)
{
	char *s = str + len - 1;
	int *n = num;

	int size = 0;
	
	while (s >= str)
	{
		while (!(*s >= '0' && *s <= '9'))	//пропустим всё, что не цифра
		{
			s--;
		}

		if (s < str)		//проверим, не улетел ли указатель за границу
		{
			break;
		}

		int mult = 1;

		while (*s >= '0' && *s <= '9')
		{
			*n += (*s - '0') * mult;
			mult *= 10;
			s--;
		}

		n++;
		size++;
	}
	return size;
}

void sort(int *arr, int n)
{
	int *last = arr + n - 1;
	for (int step = n/2; step > 0; step /= 2)
	{
		for (int *i = arr; i <= last; i += step)
		{
			int temp = *i;

			int *j =i;

			while (j >= arr + step && *(j-step) > temp)
			{
				*j = *(j - step);
				j-=step;
			}
			*j = temp;
		}
	}	
}

int main(int argc, char const *argv[])
{
	FILE *fi;
	char str[1001] = {0};

	fi = fopen("input.txt", "r");

	if (fi == NULL)
	{
		perror("Cannot open Input.txt\n");
		return 1;
	}

	if (fgets(str, sizeof(str), fi) == NULL)
	{
		printf("There are no any strimgs in file.\n");
		return 1;
	}
	
	fclose(fi);

	str[strcspn(str, "\r\n")] = '\0';

	int length = strcspn(str, "\0");

	int num[1000] = {0};

	FILE *fo;

	fo = fopen("output.txt", "w");

	if (fo == NULL)
	{
		perror("Cannot open Output.txt\n");
		return 1;
	}

	int size = find_num(str, num, length);

	sort (num, size);

	for (int i = 0; i < size; i++)
	{
		fprintf(fo, "%d ", num[i]);
	}
	
	return 0;
}