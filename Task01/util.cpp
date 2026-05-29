#include "util.h"
#define MAX_MARK 10
#define MIN_MARK 1

void init_marks(int class_A[], int class_B[], int class_C[]) {
	for (int i = 0; i < DEFAULT_SIZE; i++)
	{
		class_A[i] = rand() % (MAX_MARK - MIN_MARK + 1) + MIN_MARK;
		class_B[i] = rand() % (MAX_MARK - MIN_MARK + 1) + MIN_MARK;
		class_C[i] = rand() % (MAX_MARK - MIN_MARK + 1) + MIN_MARK;
	}
}

void print_marks(int class_A[], int class_B[], int class_C[]) {

	string marks_class_A = "";
	string marks_class_B = "";
	string marks_class_C = "";

	for (int i = 0; i < DEFAULT_SIZE; i++)
	{
		marks_class_A += to_string(class_A[i]) + " ";
		marks_class_B += to_string(class_B[i]) + " ";
		marks_class_C += to_string(class_C[i]) + " ";
	}

	string marks = "Students marks of class_A: " 
		+ marks_class_A + "\n\n"
		+ "Students marks of class_B: " 
		+ marks_class_B + "\n\n"
		+ "Students marks of class_C: " 
		+ marks_class_C + "\n\n";

	cout << marks;
}