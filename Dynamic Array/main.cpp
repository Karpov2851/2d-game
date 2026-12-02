#include <iostream>
#include <limits>

using namespace std;

#define LOG(a) cout<< a <<endl


int main(){
    int size_of_array = 0;
    LOG("Please enter the size of the array");
    cin>>size_of_array;
    if(cin.fail() || size_of_array <=0 || size_of_array > 10){
        LOG("The size of array is incorrect");
        cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return 1;
    }
    int* dynamic_array = new int[size_of_array];
    for(int i =0;i<size_of_array;i++){
        LOG("Please enter the element of the array one by one for index "<<i);
        cin>>dynamic_array[i];
    }
    float average = 0.0f;
    int min = dynamic_array[0];
    int max = dynamic_array[0];
    int sum_of_all_values = 0;
    for(int i =0;i<size_of_array;i++){
        sum_of_all_values+=dynamic_array[i];
    }
    average = sum_of_all_values/size_of_array;
    LOG("Average of all the numbers is :"<<average);
    for(int i =1;i<size_of_array;i++){
        if(dynamic_array[i] > max){
            max = dynamic_array[i];
        }
    }

    for(int i =1;i<size_of_array;i++){
        if(dynamic_array[i] < min){
            min = dynamic_array[i];
        }
    }
    LOG("Max value is  :"<<max<<" Min value is "<<min);
    return 0;
}