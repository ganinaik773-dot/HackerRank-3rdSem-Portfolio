#include <stdio.h>

int main()
{
    int n, i, sum = 0;
    int arr[1000];

    // Read array size
    scanf("%d", &n);

    // Read array elements
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Calculate sum
    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    // Display sum
    printf("%d\n", sum);

    return 0;
}




#include <stdio.h>

int main()
{
    int a[3], b[3];
    int alice = 0, bob = 0;
    int i;

    // Read Alice's scores
    for(i = 0; i < 3; i++)
    {
        scanf("%d", &a[i]);
    }

    // Read Bob's scores
    for(i = 0; i < 3; i++)
    {
        scanf("%d", &b[i]);
    }

    // Compare corresponding scores
    for(i = 0; i < 3; i++)
    {
        if(a[i] > b[i])
        {
            alice++;
        }
        else if(a[i] < b[i])
        {
            bob++;
        }
    }

    // Display points
    printf("%d %d\n", alice, bob);

    return 0;
}



#include <stdio.h>

int main()
{
    int n, i;
    long long arr[10000];
    long long sum = 0;

    // Read number of elements
    scanf("%d", &n);

    // Read array elements
    for(i = 0; i < n; i++)
    {
        scanf("%lld", &arr[i]);
    }

    // Calculate sum
    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    // Print large sum
    printf("%lld\n", sum);

    return 0;
}



#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, j;
    int a[100][100];

    int sum1 = 0, sum2 = 0;

    // Read matrix size
    scanf("%d", &n);

    // Read matrix elements
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate diagonal sums
    for(i = 0; i < n; i++)
    {
        sum1 = sum1 + a[i][i];
        sum2 = sum2 + a[i][n - 1 - i];
    }

    // Calculate absolute difference
    printf("%d\n", abs(sum1 - sum2));

    return 0;
}
