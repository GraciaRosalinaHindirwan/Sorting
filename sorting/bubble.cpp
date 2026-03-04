//bandingkan 2 elemen lalu swap jika salah 
#include <iostream>
using namespace std;

void bubble(int data[], int size){
    int temp, i, j;

    for (int i = 0; i < size; i++) //loop semua data
    {
        for (int j = 0; j < size-i-1; j++) //loop 2 elemen, dikurangi i karena setiap 1 iterasi loop luar yang kanan sudah fix benar       
        {
           if(data[j] > data[j+1]){
                temp = data[j];
                data[j] = data[j+1];
                data[j+1] = temp;
           }
        }
    }
}

int main(){
    int data[] = {5, 3, 8, 4, 2};
    int banyak_data = 5; 

    cout << "Data yang belum terurut: " << endl;
    for (int i = 0; i < banyak_data; i++)
    {
        cout << data[i];
    }
    cout << endl;

    //kirim ke function bubble
    bubble(data, banyak_data);

    cout << "data yang sudah terurut: " << endl;
    for (int i = 0; i < banyak_data; i++)
    {
        cout << data[i];
    } 
}

/*visualisasi pengecekan if
    temp = 0 
    data[j] = 8
    data[j+1] = 3 

     temp = data[j];
     -> temp = 8 

     data[j] = data[j+1];
     -> data[j] = 3
     -> temp = 8 

     data[j+1] = temp;
     -> data[j] = 3
     -> data[j+1] = 8
*/