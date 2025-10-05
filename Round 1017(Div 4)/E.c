/*#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    for(int a=0;a<t;a++)
    {
        int n;
        scanf("%d",&n);
        int arr[n];
        long long int s=0,smax=0;
        for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
        for(int i=0;i<n;i++)
        {
            s=0;
            for(int j=0;j<n;j++)
            {
                s=s+(arr[i]^arr[j]);
            }
            if(s>smax)
            smax=s;
        }
        printf("%lld\n",smax);
    }
    return 0;
}*/

#include <stdio.h>
#include <stdlib.h>

int find_chosen_number(int numbers[], int count) {
    if (count == 0) {
        return 0;
    }

    int *current_numbers = (int *)malloc(count * sizeof(int));
    if (current_numbers == NULL) {
        fprintf(stderr, "Memory allocation failed!\n");
        return -1; 
    }
    for (int i = 0; i < count; i++) {
        current_numbers[i] = numbers[i];
    }
    int current_count = count;
    int bit_position = 0;

    while (current_count > 1 && bit_position < 32) {
        int ones_count = 0;
        int zeros_count = 0;

        for (int i = 0; i < current_count; i++) {
            if ((current_numbers[i] >> bit_position) & 1) {
                ones_count++;
            } else {
                zeros_count++;
            }
        }

        int *next_numbers = (int *)malloc(current_count * sizeof(int));
        if (next_numbers == NULL) {
            fprintf(stderr, "Memory allocation failed!\n");
            free(current_numbers);
            return -1;
        }
        int next_count = 0;

        if (ones_count >= zeros_count) {
            for (int i = 0; i < current_count; i++) {
                if (!((current_numbers[i] >> bit_position) & 1)) {
                    next_numbers[next_count++] = current_numbers[i];
                }
            }
        } else {
            for (int i = 0; i < current_count; i++) {
                if ((current_numbers[i] >> bit_position) & 1) {
                    next_numbers[next_count++] = current_numbers[i];
                }
            }
        }

        free(current_numbers);
        current_numbers = next_numbers;
        current_count = next_count;
        bit_position++;
    }

    int result = 0;
    if (current_count == 1) {
        result = current_numbers[0];
    }

    free(current_numbers);
    return result;
}

int main() {
    int test_cases;
    printf("Enter the number of test cases: ");
    scanf("%d", &test_cases);

    while (test_cases--) {
        int n;
        printf("Enter the number of elements: ");
        scanf("%d", &n);

        int numbers[n];
        printf("Enter the elements: ");
        for (int i = 0; i < n; i++) {
            scanf("%d", &numbers[i]);
        }

        int chosen_number = find_chosen_number(numbers, n);
        printf("Max XOR sum possible (using our logic): %d\n", chosen_number);
    }

    return 0;
}