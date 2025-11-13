#include <stdio.h>
    float average(int data[]){
    int total = 0;
    float average;
        for(int i=0;i<25;i++){
            total+=data[i];
        }
        average= total/25.0;
    return average;
    }