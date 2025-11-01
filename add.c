#include<stdio.h>
#include<stdlib.h>
int main(){
    int num,y,pos;
    printf("Enter number of elements you want to enter\n");
    scanf("%d",&num);
    int arr[num-1];
    for(int x=0;x<num;x++){
        printf("Enter %d number\n",x+1);
        scanf("%d",&arr[x]);
    }
    printf("Enter the number and position you want to enter to\n");
    scanf("%d %d",&y,&pos);
    if(pos<1 || pos>num){
    printf("Invalid Input");
    return 1;
    }
    int arr2[num];
    for(int l=0;l<pos-1;l++){
        arr2[l]=arr[l];
    }
    arr2[pos-1]=y;
    for(int z=pos-1;z<num;z++){
        arr2[z+1]=arr[z];
    }
    printf("Your Inputs are\n");
    for(int m=0;m<num+1;m++){
        printf("%d",arr2[m]);
    }
    //This was done by taking 2 different arrays
    //Let's do it with single variable
    int xyz[1];
    nothing:
    printf("\nDo you want to continue?\nPress 1 for yes 0 for no\n");
    scanf("%d",&xyz[1]);
    if(xyz[1]==0)
    exit(1);
    else if(xyz[1]==1)
    printf("Ok\n");
    else{
    printf("Invalid input\n");
    goto nothing;
    }
    return 0;
}

int kunj(){
     int num,y,pos;
    printf("Enter number of elements you want to enter\n");
    scanf("%d",&num);
    int arr[num-1];
    for(int x=0;x<num;x++){
        printf("Enter %d number\n",x+1);
        scanf("%d",&arr[x]);
    }
    printf("Enter the number and position you want to enter to\n");
    scanf("%d %d",&y,&pos);
    if(pos<1 || pos>num){
    printf("Invalid Input");
    return 1;
    }
    int z=arr[pos-1];
    arr[pos-1]=y;
    for(int k=pos;k<num;k++){
        arr[k+1]=arr[k];
    }
    arr[pos]=z;
    printf("Your inputs are\n");
    for(int xy=0;xy<num+1;xy++){
        printf("%d",arr[xy]);
    }
    int xyz[1];
    nothing2:
    printf("\nDo you want to continue?\nPress 1 for yes 0 for no\n");
    scanf("%d",&xyz[1]);
    if(xyz[1]==0)
    exit(1);
    else if(xyz[1]==1)
    printf("Ok\n");
    else{
    printf("Invalid input\n");
    goto nothing2;
    }
    return 0;
}
//Lets Write another code with deleting an element and since 2 array version is no brainer thus we will do it with only single array
int file(){
     int num,pos;
    printf("Enter number of elements you want to enter\n");
    scanf("%d",&num);
    int arr[num-1];
    for(int x=0;x<num;x++){
        printf("Enter %d number\n",x+1);
        scanf("%d",&arr[x]);
    }
    printf("Enter the position you want to delete from\n");
    if(pos<1 || pos>num){
    printf("Invalid Input");
    return 1;
    }
    int y=arr[pos-1];
    scanf("%d",&pos);
    for(int z=pos-1;z<num-1;z++){
        arr[z]=arr[z+1];
    }
    printf("Your inputs are\n");
    for(int xy=0;xy<num-1;xy++){
        printf("%d",arr[xy]);
    }
    return 0;
}