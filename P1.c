include <stdio.h>

int main() 
{

    int a[20],n,i,j,temp;
printf("enter the elements");
    scanf("%d",&n);
    printf("elements are\n");
    for(i=0;i<n;i++)
        {
        scanf("%d\t",&a[i]);
        }
    printf("enetered elements are,\n");
    for(i=0;i<n;i++)
        {
            printf("%d\t",a[i]);
        }
    printf("sorting\n");
        for(i=0;i<n-1;i++)
        {
            for(j=0;j<n-i-1;j++)
                {
                    if(a[j]>a[j+1])
                    {
                        temp=a[j];
                        a[j]=a[j+1];
                        a[j+1]=temp;
                    }
                }
        }
    printf("the sorted elements are");
    for(i=0;i<n;i++)
        {
        printf("%d\t",a[i]);
        }
    return 0;
}
