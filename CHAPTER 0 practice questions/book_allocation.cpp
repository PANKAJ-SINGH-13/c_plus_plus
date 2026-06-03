/*   Problem Statement
You are given:
An array arr[] where arr[i] = number of pages in book i
m students

Rules:

Each student must get at least one book
Books must be given in continuous order
Each book can be given to only one student
We want to minimize the maximum pages assigned to a student */


#include <iostream>
using namespace std;

int main()
{
    int A[] = {10, 20, 30, 40};
    int N = 4;
    int M = 2;

    if (M > N)
    {
        cout << "Not possible";
        return 0;
    }

    int start = 0, end = 0;

    // Calculate search space
    for (int i = 0; i < N; i++)
    {
        start = max(start, A[i]);  // maximum single book
        end += A[i];               // sum of all pages
    }

    int ans = -1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        int pages = 0, count = 1;

        for (int i = 0; i < N; i++)
        {
            pages += A[i];

            if (pages > mid)
            {
                count++;
                pages = A[i];
            }
        }

        if (count <= M)
        {
            ans = mid;        // possible answer
            end = mid - 1;    // try smaller value
        }
        else
        {
            start = mid + 1;  // increase limit
        }
    }

    cout << "Minimum maximum pages = " << ans;

    return 0;
}  