#include<stdio.h>
#define M2      //M1 or M2

int main(){
    int arr[30], n, k;
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

    char ch;
    printf("Rotate in left(l/L) or right(r/R): ");
    scanf(" %c",&ch);

    if(ch=='l'||ch=='L'){
        printf("Rotate by how many elemnets in left: ");
        scanf("%d",&k);

        #ifdef M1
        for(int i=0;i<k;i++){
            int temp=arr[0];
            for(int j=0;j<n;j++){
                arr[j]=arr[j+1];
            }
            arr[n-1]=temp;
        }
        #endif

        #ifdef M2
        int temp[30];
        for(int i=0;i<n;i++){
            temp[i]=arr[(i+k)%n];
        }
        for(int i=0;i<n;i++){
            arr[i]=temp[i];
        }
        #endif

    }else if(ch=='r'||ch=='R'){
        printf("Rotate by how many elemnets in right: ");
        scanf("%d",&k);

        #ifdef M1
        for(int i=0;i<k;i++){
            int temp=arr[n-1];
            for(int j=n-2;j>=0;j--){
                arr[j+1]=arr[j];
            }
            arr[0]=temp;
        }
        #endif
        
        #ifdef M2
        int temp[30];
        for(int i=0;i<n;i++){
            temp[(i+k)%n]=arr[i];
        }
        for(int i=0;i<n;i++){
            arr[i]=temp[i];
        }
        #endif
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}