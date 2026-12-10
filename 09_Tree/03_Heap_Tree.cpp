#include <iostream>
#include <vector>
using namespace std;

void insertMaxCBT(vector<int> &max, int data)
{
    max.push_back(data);

    int currIndex = max.size() - 1;

    while (currIndex > 0)
    {
        int parentIndex = (currIndex - 1) / 2;

        if (max[parentIndex] < max[currIndex])
        {
            int temp = max[parentIndex];
            max[parentIndex] = max[currIndex];
            max[currIndex] = temp;
            currIndex = parentIndex;
        }
        else
        {
            break;
        }
    }
}

void insertMinCBT(vector<int> &min, int data){
    min.push_back(data);

    int currentIndex = min.size() - 1;

    while(currentIndex > 0){
        int parentIndex  = (currentIndex - 1) / 2;

        if(min[parentIndex] > min[currentIndex]){
            int temp = min[parentIndex];
            min[parentIndex] = min[currentIndex];
            min[currentIndex] = temp;
            currentIndex = parentIndex;
        }else{
            break;
        }
    }
}

void deleteInMaxCBT(vector<int> &max){
    max[0] = max[max.size() - 1];
    max.pop_back();
    
    int currentIndex = 0;
    
    while(currentIndex < max.size() ){
        int largest = currentIndex;
        
        int leftChild = 2 * currentIndex + 1;
        int rightChild = 2 * currentIndex + 2;

        if(leftChild < max.size() && max[largest] < max[leftChild]){
            largest = leftChild;
        }
        
        if(rightChild < max.size() && max[largest] < max[rightChild]){
            largest = rightChild;
        }
        
        swap(max[currentIndex], max[largest]);
        
        if(currentIndex == largest){
            break;
        }

        currentIndex == largest;
    }
}

void display(vector<int> res){
    cout << "[";
    for (int i = 0; i < res.size(); i++)
    {
        if(i < res.size() - 1){
            cout << res[i] << ", ";
        }else{
            cout << res[i];
        }
    }
    cout << "]";
}

int main()
{
    vector<int> arr = {10,15,9,5,30,35,1};
    vector<int> max;
    vector<int> min;

    for (int i = 0; i < arr.size(); i++){
        insertMaxCBT(max, arr[i]);
    }

    for (int i = 0; i < arr.size(); i++){
        insertMinCBT(min, arr[i]);
    }

    cout << "Max CBT: ";
    display(max);
    cout << endl;

    cout << "Min CBT: ";
    display(min);
    cout << endl;

    cout << "Delete Root in MAX CBT: ";
    deleteInMaxCBT(max);
    display(max);
    cout << endl;

    return 0;
}