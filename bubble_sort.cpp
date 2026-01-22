#include <iostream>
using namespace std;
int main() {
	//Bubble Sort
	int const size = 4;
	int array [size] = {6,3,5,7};
	
	for(int i = 0 ; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(array[j] > array[j+1])
			{
				int temp;
				temp = array[j]; //6 = temp
				array[j] = array[j+1]; // 3 = array[j]
				array[j+1] = temp;  //6 = array[j+1]
			}
			
			
		}
	}
	
	for(int i = 0; i< 4; i++)
	{
		cout<< array[i];
	}
}