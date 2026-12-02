#include <iostream>

int main()
{
    int n, k, ans = 0;
    std::cin >> n ; std::cin >> k;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    for(int i=0; i<n ; i++){
        if(a[i] >= a[k-1] && a[i] > 0)
            ans++;
        else
            break;
    }

    std::cout << ans<< std::endl;

    return 0;
}