#include <iostream>
using namespace std;
int main(){
	int ar[100000] = {};
	int n;

	cin >> n;
	for(int i = 0; i < n; i++)
		cin >> ar[i];


	int imax = 1, tmp = 1;

	for(int i = 1; i < n; i++){
		if(ar[i] > ar[i-1]){
			tmp++;
		} else{
			tmp = 1;
		}
		if(tmp > imax){
			imax = tmp;
		} 


	}
	cout << imax;

}
