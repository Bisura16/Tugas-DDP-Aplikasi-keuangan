
 #include <stdio.h>

    int main(){
        char karakter[30];
        char x;
        int panjangString=0;
        int N;
        printf("pantek amak kalian");
        for(;panjangString<30;panjangString++){
            scanf("%c", &x);
            if(x=='\n'){
                break;
            }
            karakter[panjangString] = x;
        }
        scanf("%d", &N);
        
        for(int i = panjangString -N; i < panjangString; i++ ){
            printf("%c", karakter[i]);
        }
        return 0;
    }