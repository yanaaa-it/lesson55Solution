#include"logic.h"
int calculate_avg_mark(int array[],int size) {
	double avg = 0;

	for (int i = 0; i < size; i++)
	{
		avg += array[i];
	}
	return avg;
}
string find_best_class(int classA[DEFAULT_SIZE], int classB[DEFAULT_SIZE], int classC[DEFAULT_SIZE], int size) {
	string best_class = "class A";
	
	int A = calculate_avg_mark(classA, size);
	int B = calculate_avg_mark(classB, size);
	int C = calculate_avg_mark(classC, size);
	

	int count = 3;
	double avr[]{ A,B,C };
	char classes[]{ 'A','B','C' };

	double index = 0;
	string cl = classes[0];
	for (int i = 1; i < count; i++)
	{
		if (avr[index] < avr[i]) {
			index = i;
			cl = classes[i];

		}
	}
	return "class "+ to_string(cl);
};
