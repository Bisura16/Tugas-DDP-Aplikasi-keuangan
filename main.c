    #include <stdio.h>
    float average(int data[]);
    int main(){
    int data[25];
        for(int i=0;i<25;i++){
            scanf("%d", &data[i]);
    }
        printf("rataRata: %f", average(data));
        return 0;
}
