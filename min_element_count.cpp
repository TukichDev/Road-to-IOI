#include <iostream> 
using namespace std;

int main(){
    int ar[1000] = {};
    int n;

    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> ar[i];
    
    int min = ar[0], imin = 0, amount = 0;
    
    for(int i = 0; i < n; i++){
        if(ar[i] < min){
            min = ar[i];
            imin = i;
            amount = 1;
        } else if (ar[i] == min)
            amount++;
    }
    cout << min << " " << imin << " " << amount;

}