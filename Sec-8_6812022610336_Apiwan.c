#include<stdio.h>
int num_lateBook;
    int num_lateDay;
    int sum = 0;
    int sum1 = 0;
    int i;
    char Book_type;
    char A,F,R;


void calculate_base_fine(){

    printf("***Library Fine Calculator***\n");

    printf("\n");

    printf("Enter number of late books (1-10): \n");
    scanf("%d", &num_lateBook);

    for (int i = 0; i <= num_lateBook; i++){
        printf("Enter late days for Book %d; \n" , i+1);
        scanf("%d",&num_lateDay);

        sum = sum + num_lateDay
    }

    printf("\n");

    printf("Enter Book Type (F,A,R): ");
        scanf("%c", &Book_type);

    if(Book_type = A ){
        sum1 = sum1*10
    }

    else if(Book_type = F ){
        sum1 = sum1*5
    }

    else if(Book_type = R){
        sum1 = sum1*25
    }

    }

void calculate_final_fine(){

if(Book_type = A ){
    sum1 = sum1+(sum1*0.15)
}

else if(Book_type = F){
    sum1 = sum1-(sum1*0.10)
}

else if(Book_type = R){
    if(num_lateDay > 40){
        sum1 = sum1 + (sum1*0.05)
    }   
    else{
        sum1 = sum1
    }

}

}
    printf("\n");
    printf("\n");
    printf("\n");
    printf("\n");

printf("---Fine Summary---\n");

printf("\n");

if(Book_type == A){

    printf("Book Type: วิชาการ (10THB/day + 15%% fee)\n");

}

if(Book_type = F){

    printf("Book Type: นิยาย (5THB/day - 10%% fee)\n");

}

if(Book_type = R){

    if(num_lateDay < 40){
        printf("Book Type: วารสารอ้างอิง (25THB/day)")
    }

    else if(num_lateDay > 40){
        printf("Book type: วารสารอ้างอิง (25THB/day + 5%% fee)\n")
    }

    printf("\n");


}


int main(){

    calculate_base_fine();
    calculate_final_fine();

    return 0;
}