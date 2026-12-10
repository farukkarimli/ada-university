#include <stdio.h>

#pragma warning (disable : 4996)

typedef struct student {
	char name[50];
	unsigned int bday;
	short id;
	double gpa;
} Student;

int main()
{
	Student s;
	FILE *infile;

	/* open file for reading in binary */
	infile = fopen("students1.dat", "rb");
	if (infile == NULL)
	{
		fprintf(stderr, "\nError opening file\n");
		return 1;
	}

	/* read one Student at a time until fread can't read a whole one */
	while (fread(&s, sizeof(Student), 1, infile) == 1)
	{
		printf("%-10s %u %hd %.2f\n", s.name, s.bday, s.id, s.gpa);
	}

	fclose(infile);
	return 0;
}