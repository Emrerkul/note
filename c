#include <stdio.h>
int input();
int check();
int is_best();
int average_calculator();
int better_calculator();
void show();

int number_of_students;
int notes[100];
int fail;
int best;
int average;
int better;

int main (){

input();
check();
is_best();
average_calculator();
better_calculator();
show();
    return 0;
}
int input(){
    printf("please enter the number of your students in this class = ");
    scanf("%d",&number_of_students);
    for(int i=0; i<number_of_students; i++){
        do {
       printf("please enter the note of your %d. student = ",i+1);
       scanf("%d",&notes[i]);
        }while(notes[i]<0 || notes[i]>100);
    }
    return 0;
}
int check(){
   for(int i=0; i<number_of_students; i++){
    if(notes[i]<50){
        fail+=1;
    }
   }
   return fail;
}
int is_best(){
    best=notes[0];
    for(int i=1; i<number_of_students; i++){
        if(notes[i]>best){
           best=notes[i];
        }
    }
    return best;
}
int average_calculator(){
 for(int i=0; i<number_of_students; i++){
    average+=notes[i];
 }
 average=average/number_of_students;
 return average;
}
int better_calculator(){
    for(int i=0; i<number_of_students; i++){
        if(notes[i]>average){
            better+=1;
        }
    }
    return better;
}
void show(){
    printf("amount of students failed the class are %d\n",fail);
    printf("average of the class is %d\n",average);
    printf("%d students did better then average",better);
}
