//G2-Строка и цифры

#include <stdio.h>

int main(int argc, char const *argv[])
{
	FILE *fi;

	fi = fopen("input.txt", "r");

	int num;

	fscanf(fi, "%d", &num);

	fclose(fi);

	char let = 'A';
	char dig = '2';

	FILE *fo;

	fo = fopen("output.txt", "w");

	for (int i = 0; i < num; i++)
	{
		if (i % 2 == 0)
		{
			fputc(let, fo);
			let++;
		}
		else
		{
			fputc(dig, fo);
			dig += 2;

			if (dig > '8')
			{
				dig = '2';
			}            
		}        
	}
	
	fclose(fo);
	
	return 0;
}
