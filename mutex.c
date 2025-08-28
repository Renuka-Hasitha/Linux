#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include<pthread.h>
int g=0;
pthread_mutex_t lock;
void *glo(void * ptr)
{
int i;
for(i=0;i<1000000;i++)
{
 pthread_mutex_lock(&lock);
 g++;
 pthread_mutex_unlock(&lock);
}
pthread_exit(NULL);
}
int main()
{
pthread_t t1,t2;
pthread_mutex_init(&lock,NULL);
pthread_create(&t1,NULL,glo,NULL);
pthread_create(&t2,NULL,glo,NULL);
pthread_join(t1,NULL);
pthread_join(t2,NULL);
printf("%d ",g);
}

