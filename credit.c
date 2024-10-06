#include<cs50.h>
#include<stdio.h>

int main(void){

    long number = get_long("Number: ");
    long number1=number;
    int count=0;
    int sum=0;
    int sum1=0;
    int array[16];
    int array1[16];
    int multply1;
    int array2[16];

    while(number1>0){
       number1 =number1/10;

        count++;

    }



        for(int j=count;j>0;j--){


        array[j]=number%10;
        number =number/10;



        }



    for(int i=count-1;i>0;i-=2)
    {
        int multply=array[i]*2;

        array1[i]=multply%10;
        multply1 =multply/10;
        array2[i]=multply1%10;
        sum = array1[i]+array2[i]+sum;

    }

        for(int j=count;j>0;j-=2){
            sum1=sum1+array[j];

        }
    int sum3=sum+sum1;
    int sum4 = sum3%10;

     if (sum4==0&&(count==15||count==13||count==16)){
    if (count==15){
        if(array[1]==3&&(array[2]==4||array[2]==7)){
            printf("AMEX\n");}
        else printf("INVALID\n");}

    else if (count==13){
           if(array[1]==4)
         printf("VISA\n");
        }
    if (count==16){
            if(array[1]==5&&(array[2]==1||array[2]==2||array[2]==3||array[2]==4||array[2]==5)){
                 printf("MASTERCARD\n");}
                 else if (array[1]==3&&(array[2]==4||array[2]==7)) {printf("INVALID\n");}
                  else if (array[1]==4) {printf("VISA\n");
                 }
                 else printf("INVALID\n");

    }


       }else printf("INVALID\n");
}
