#include<iostream>
#include <time.h>
using namespace std;

void swap(long int arr[] ,long int pos1,long int pos2){
	long int temp;
	temp = arr[pos1];
	arr[pos1] = arr[pos2];
	arr[pos2] = temp;
}

int partition(long int arr[], long int low, long int high,long int pivot){
	int i = low;
	int j = low;
	while( i <= high){
		if(arr[i] > pivot){
			i++;
		}
		else{
			swap(arr,i,j);
			i++;
			j++;
		}
	}
	return j-1;
}

void quickSort(long int arr[], long int low, long int high){
	if(low < high){
	 long int pivot = arr[high];
	 long int pos = partition(arr, low, high, pivot);

	quickSort(arr, low, pos-1);
	quickSort(arr, pos+1, high);
	}
}

int main()
{
	long int n ;
	cout << " enter the size of array:";
	cin>>n;
	long int arr[n];
	for( int i = 0 ; i < n; i++){
		//cin>> arr[i];
		arr[i]=rand()%100000;
	}
	clock_t start_time, end_time;
    double execution_time;

    start_time = clock();
	quickSort(arr, 0 , n-1);
	end_time = clock();  // Stop the clock

    execution_time = ((double) (end_time - start_time))/ CLOCKS_PER_SEC;

	cout<<"The sorted array is: ";
	for( int i = 0 ; i < n; i++){
		cout<< arr[i]<<"\t";
	}
	cout<<endl<<"TC:"<<execution_time;

}
