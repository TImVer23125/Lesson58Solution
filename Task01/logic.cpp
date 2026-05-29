#include "util.h"

string calculate_avg_mark(int class_A[], int class_B[], int class_C[]) {
	double sum = 0;

	for (int i = 0; i < DEFAULT_SIZE; i++)
	{
		sum += class_A[i];
	}

	string result = to_string(sum / DEFAULT_SIZE);
	sum = 0;

	for (int i = 0; i < DEFAULT_SIZE; i++)
	{
		sum += class_B[i];
	}

	result += " " + to_string(sum / DEFAULT_SIZE);
	sum = 0;

	for (int i = 0; i < DEFAULT_SIZE; i++)
	{
		sum += class_C[i];
	}

	result += " " + to_string(sum / DEFAULT_SIZE);

	return result;
}