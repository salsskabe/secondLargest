#include<iostream>
#include<vector>
using namespace std;

int finder(vector<int> vertibas = {}){
    int a = 0;
    for(int i = 0; i<= vertibas.size()-1;i++){
        if(vertibas[i]>a){
            a = vertibas[i];
        }
    }
    int b = 0;
    for(int i = 0; i<= vertibas.size()-1;i++){
        if(vertibas[i] < a && vertibas[i] > b){
            b = vertibas[i];
        }
        
    }
    return b;
}



int main() {
    cout << finder({7,10, 5, 20,15, 8});
}