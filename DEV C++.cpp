#include <stdio.h>
int main()
{
int A[100],n,i,sum=0;
printf("enter number of elements");
scanf("%d",&n);
printf("enter the elements\n");

for(i=0; i<n; i++) {
scanf("%d",& A[i]);
}
for(i=0; i<n; i++) {
sum= sum+A[i];                   
}
printf("sum of elements=,%d\n", sum);
return 0;

}