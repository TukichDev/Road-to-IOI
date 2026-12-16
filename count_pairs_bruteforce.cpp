#include <iostream>
using namespace std;
int main(){
	int ar[100000] = {};
	int n, k, total = 0;

	cin >> n >> k;
	for(int i = 0; i < n; i++)
		cin >> ar[i];

	for(int i = 0; i < n; i++){
		for(int j = i + 1; j < n; j++){
			if(ar[i] + ar[j] == k){
				total++;
			}
		}

	}
	cout << total;

}
