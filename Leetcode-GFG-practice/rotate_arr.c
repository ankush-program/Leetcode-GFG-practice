#include<stdio.h>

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

        for(int i=0;i<k;i++){
            int temp=arr[0];
            for(int j=0;j<n;j++){
                arr[j]=arr[j+1];
            }
            arr[n-1]=temp;
        }
    }else if(ch=='r'||ch=='R'){
        printf("Rotate by how many elemnets in right: ");
        scanf("%d",&k);

        for(int i=0;i<k;i++){
            int temp=arr[n-1];
            for(int j=n-2;j>=0;j--){
                arr[j+1]=arr[j];
            }
            arr[0]=temp;
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}