//G7-Количество букв

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void quan_letters(char *str, int *up, int *low)				//считаем количество букв
{	
	str[strcspn(str, "\r\n")] = '\0';						//если лишнее нашли, заменим это на нули

	int length = strcspn(str, "\0");
	
	char *ps = str;

	*up = 0;
	*low = 0;

	while (ps < str + length)
	{
		unsigned char c = *ps;

		if (c >= 'A' && c <= 'Z')
		{
			(*up)++;
		}
		else if (c >= 'a' && c <= 'z')
		{
			(*low)++;
		}		
		ps++;
	}	
}

int main(int argc, char const *argv[])
{
	FILE *fi;

	fi = fopen("input.txt", "r");

	if (fi == NULL) 
	{
		perror("Cannot open input.txt");										//если файла в папке нет, получай этот ответ
		return 1;
	}

	int size = 10001;

	char *str = calloc(size, sizeof(*str));

	if (fgets(str, size, fi) == NULL)
	{
		printf("There is no strings in input.txt. Write any words in.\n");		//если в файле пустота - строку запиши туда
		return 1;
	}

	fclose(fi);

	int upper;
	int lower;

	quan_letters(str, &upper, &lower);

	FILE *fo;

	fo = fopen("output.txt", "w");

	fprintf(fo, "%d ", lower);
	fprintf(fo, "%d", upper);

	free(str);
	
	fclose(fo);

	return 0;
}
