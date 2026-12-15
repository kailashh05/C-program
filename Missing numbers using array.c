#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i = 1; i <= n + 1; i++)
    {
        int found = 0;
        for(int j = 0; j < n; j++)
        {
            if(a[j] == i)
            {
                found = 1;
                break;
            }
        }
        if(found == 0)
        {
            printf("Missing number = %d", i);
            break;
        }
    }
    return 0;
}
