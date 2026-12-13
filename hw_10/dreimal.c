//G1-Три раза

#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
	FILE *fi;
	fi = fopen("input.txt", "r");
	char s[101];
	
	if (fgets(s, sizeof(s), fi) != NULL)
	{
		int quansym = 0;
				
		const char *ps = s;

		while (*ps != '\0' && *ps != '\n')
		{
			quansym++;
			ps++;
		}
		
		FILE *fo;

		fo = fopen("output.txt", "w+");        

		s[strcspn(s, "\r\n")] = '\0';			//замена переноса строки на 0

		int count = 3;
		for (int i = 0; i < count; i++)
		{
			fprintf(fo, "%s", s);
			if (i < count - 1)
			{
				fprintf(fo, ", ");
			}
			else fprintf(fo, " ");
			
		}
		fprintf (fo, "%d\n", quansym);
		fclose(fo);       
		
	}

	fclose(fi);
	
	return 0;
}
