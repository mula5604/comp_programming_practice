#include <iostream>
#include <queue>

int main(){

    int m{};
    int n{};
    std::cin>>n>>m;

    std::queue<int> a;
    std::queue<int> b;
    for (int i{};i<n;++i){
        int temp{};
        std::cin>>temp;
        a.push(temp);
    }
    for (int i{1};i<=n;++i){
        b.push(i);
    }

    while (a.size() > 1){
        int temp{};
        temp = a.front() - m;
        if (temp <= 0){
            a.pop();
            b.pop();
        }
        else {
            a.pop();
            a.push(temp);
            b.push(b.front());
            b.pop();
        }
    }
    std::cout<<b.front();
    return 0;
}
