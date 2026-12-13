//G6-Проверка на палиндром

#include <stdio.h>
#include <string.h>

int is_letnum(char a)					//проверим, является ли символ буквой или цифрой
{
	if (a >= 'a' && a <= 'z' || a >= 'A' && a <= 'Z' || a >= '0' && a <= '9')
	{
		return 1;
	}
	else return 0;	
}

int is_palindrom(char *str)				//проверим, является ли строка палиндромом
{	
	int length = strcspn(str, "\0");
	
	char *ps =str;
	char *pf = str + length - 1;

	while (ps < pf)
	{
		while (ps<pf && !is_letnum(*ps))
		{
			ps++;
		}

		while (pf>ps && !is_letnum(*pf))
		{
			pf--;
		}

		if ((*ps | 32) != (*pf | 32))
		{
			return 0;
		}
		ps++; pf--;
	}

	return 1;	
}

int main(int argc, char const *argv[])
{
	FILE *fi;

	fi = fopen("input.txt", "r");

	if (fi == NULL) 
	{
		perror("Cannot open input.txt");			//если файла в папке нет, получай этот ответ
		return 1;
	}

	char str[1001] = {0};

	if (fgets(str, sizeof(str), fi) == NULL)
	{
		printf("There is no strings in input.txt. Write any words in.\n");			//если в файле пустота - строку запиши туда
	}

	fclose(fi);

	str[strcspn(str, "\r\n")]='\0';					//если лишнее нашли, заменим это на нули

	FILE *fo;

	fo = fopen("output.txt", "w");

	if (is_palindrom(str) == 1)
	{
		fprintf(fo, "YES");
	}
	else fprintf(fo, "NO");
	
	fclose(fo);	

	return 0;
}
