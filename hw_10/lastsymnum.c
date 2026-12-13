//G3 - Последний символ - номера

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void low(char *str, int len)
{
	for (char *i = str; i < str + len; i++)
	{
		if (*i >= 'A' && *i <= 'Z')
		{
			*i += 32;
		}		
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

	int size = 1001;

	char *str = calloc(size, sizeof(str));

	if (fgets(str, size, fi) == NULL)
	{
		printf("There is no strings in input.txt. Write any words in.\n");		//если в файле пустота - строку запиши туда
		return 1;
	}	
	
	str[strcspn(str, "\r\n")] = '\0';

	int len = strcspn(str, "\0");

	char last = str[len - 1];

	FILE *fo;

	fo = fopen("output.txt", "w");

	low(str, len);

	for (int i = 0; i < len - 1; i++)
	{
		
		if (str[i] == last)
		{
			fprintf(fo, "%d ", i);
		}		
	}	

	free(str);

	return 0;
}
