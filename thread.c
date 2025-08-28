#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<pthread.h>
void *add(void *p)
{
int a,b,c;
printf("enter the values of a and b\n");
scanf("%d %d",&a,&b);
printf("The result of add is %d \n",a+b);
pthread_exit(0);
}
void *mul(void *p1)
{
int a,b,c;
printf("Enter a,b");
scanf("%d %d",&a,&b);
c=a*b;
printf("The result is of mul is %d \n",c);
pthread_exit(0);
}
int main()
{
pthread_t t1,t2;
int ret1,ret2;
ret1=pthread_create(&t1,NULL,add,NULL);
if(ret1!=0)
{
perror("pthread_create failed");
}
pthread_join(t1,NULL);
ret2=pthread_create(&t2,NULL,mul,NULL);
{
  if(ret2!=0)
  {
  perror("Pthread_create failed");
  }
  pthread_join(t2,NULL);
}
}
