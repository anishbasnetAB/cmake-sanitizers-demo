#include <iostream>
void numberAnalyzer(int arr[],int size)
{
    int sum{};
    int max{};
    int min{arr[0]};

    for(int i=0; i<size; i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }

        if(arr[i]<min)
        {
            min=arr[i];
        }

        sum += arr[i];

    }

    std::cout<<"Sum : "<<sum<<"\n";
    std::cout<<"Average : "<<sum/size<<"\n";
    std::cout<<"Max : "<<max<<"\n";
    std::cout<<"Min : "<<min<<"\n";
}