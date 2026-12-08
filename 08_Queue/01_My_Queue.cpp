// #include <iostream>

// using namespace std;

// void enqueue(int index, int value, int arr[]){
//     arr[index] = value;
// };

// void my_front(int index, int arr[]){
//     cout << "Arr: " << arr[index] << " ";
// }

// void my_pop(int arr[]){
//     arr.pop();
// }

// int main(){

//     int arr[10];
//     for (int i = 0; i < 9; i++){
//         int n;
//         cout << "Enter value: ";
//         cin >> n;
//         enqueue(i, n, arr);
//     }

//     for(int i = 0; i < 9; i++){
//         my_front(i, arr);
//     }
// }


#include <iostream>
using namespace std;

class My_queue{
    public:
        int firstIndex = 0;
        int lastIndex = 0;
        int arr[4];

        void my_push(int value){
            if(lastIndex == 4){
                cout << "Queue Overflow" << endl;
                return;
            }
            arr[lastIndex] = value;
            lastIndex++;
        }

        void my_front(){
            if(my_empty()){
                cout << "Queue is empty" << endl;
                return;
            }
            cout <<"Poped: " << "(" << arr[firstIndex] << ")" << endl;
        }

        void my_pop(){
            if(my_empty()){
                cout << "Queue Underflow" << endl;
                return;
            }
            firstIndex++;
        }

        bool my_empty(){
           return firstIndex == lastIndex;
        }

};

int main(){
    My_queue q;

    cout << "Push: (10)" << endl;
    q.my_push(10);
    cout << "Push: (20)" << endl;
    q.my_push(20);
    cout << "Push: (30)" << endl;
    q.my_push(30);
    cout << "Push: (40)" << endl;
    q.my_push(40);


    while(!q.my_empty()){
        q.my_front();
        q.my_pop();
    }

}
