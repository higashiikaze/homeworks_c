//G5-Заменить a на b и наоборот

#include <stdio.h>

int main(int argc, char const *argv[])
{
	FILE *fi;

	fi = fopen("input.txt", "r");

	char str[101];
	
	fgets(str, sizeof(str), fi);

	fclose(fi);

	for (char *ps = str; *ps != '\0' && *ps != '\n'; ps++)
	{
		char small = *ps | 32;						//время побитовых операций, запомним двоичный код буквы в нижнем регистре
		if (small == 97 || small == 98)				//ежели это у нас a или b
		{
			*ps ^= 3;								//XOR с 11, чтобы заменить a на b и наоборот
		}
		
	}
	
	FILE *fo;

	fo = fopen("output.txt", "w");

	fputs(str, fo);

	fclose(fo);	

	return 0;
}
