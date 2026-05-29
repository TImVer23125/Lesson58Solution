#include "util.h"
#include "logic.h"

int main() {
	int class_A[DEFAULT_SIZE];
	int class_B[DEFAULT_SIZE];
	int class_C[DEFAULT_SIZE];

	init_marks(class_A, class_B, class_C);

	print_marks(class_A, class_B, class_C);

	cout << " Average mark from classes are: "
		<<
		calculate_avg_mark(class_A, class_B, class_C)
		<< ".\n";

	return 0;
}