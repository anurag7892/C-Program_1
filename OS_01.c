#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main(){
 int arr[30];
 int status;
 pid_tp1,p2;
 int sum1 = 0, sum2 = 0;
 
 srand (time(Null));
 print ("Array:\n");
 for (i = 0; i < 30; i++){
  arr[i] = rand()% 50+1;
  printf("%d",arr[i]);
 }
 printf("\n");
 
 p1 = fork();
 
 if (p1 == 0){
  int s = 0;
  for (i = 0; i < 15;i++){
    if (arr[i]%2==0)
    s = s+arr[i];
  }
  exit(s);
 }
 waitpid (p2, &status,0);
 sum2 = WEXITSTATUS (status);
 
 printf("Even sum left side = %d\n",sum1);
 printf("even sum right side = %d\n",sum2);
 return 0;
}

