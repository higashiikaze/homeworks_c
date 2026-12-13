//G4-Совпадения букв

#include <stdio.h>
#include <string.h>

void write_word(char *s, char *w)
{
	while (*s != ' ' && *s != '\0' && *s != '\n')		//запись символов строки в слово; работала и с одним *s != ' '
	{													//потому что бродила по просторам памяти до какого-нибудь пробела
		*w = *s;
		w++; s++;
	}
}

int find_once(const char *s, char let)					//подсчет повторений буквы в слове
{
	int count = 0;
	for (const char *p = s; *p != '\0'; p++)
	{
		if (*p == let)
		{
			count++;
		}		
	}
	
	return count;
}

int main(int argc, char const *argv[])
{
	FILE *fi;

	fi = fopen("input.txt", "r");

	char str[256];

	fgets(str, sizeof(str), fi);

	fclose(fi);
	
	char wrd_1[100]={'\0'}, wrd_2[100]={'\0'}; //запись нулей в массивы

	char *ps = str;					//указатель в начало строки
	ps += strspn(ps, " ");			//пропустить пробелы в начале строки, если есть

	write_word(ps, wrd_1);
	
	ps += strcspn(ps, " ");				//указатель на первый пробел после первого слова
	ps += strspn(ps, " ");				//указатель в начало второго слова в строке
	
	write_word(ps, wrd_2);

	FILE *fo;

	fo = fopen("output.txt", "w");

	for (ps = wrd_1; *ps != '\0'; ps++)
	{
		if (find_once(wrd_1, *ps) == 1 && find_once(wrd_2, *ps)==1)
		{
			fputc(*ps, fo);
			fputc(' ', fo);
		}
		
	}
	
	fclose(fo);

	return 0;
}