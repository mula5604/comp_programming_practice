#include <iostream>
#include <vector>
#include <algorithm>

int main(){

    int n{};
    std::cin>>n;

    std::vector<int> a(n);

    for (int i{};i<n;++i){
        std::cin>>a[i];
    }

    std::sort(a.begin(),a.end());

    for (int i{};i<=n;++i){
        if (std::find(a.begin(),a.end(),i)==a.end()){
            std::cout<<i;
            break;
        }
    }

    return 0;
}
