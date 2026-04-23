#include <iostream>
#include <vector>
#include <limits>
#include <string_view>
#include <string>
namespace cyanix {
bool isEven (int n)
{
    return (n%2 == 0);
}
bool isOdd (int n)
{
    return (n%2 != 0);
}

int findFactor (int n)
{
    for (int i = 2; i <= n; i++)
    {
        if (n % i == 0)
        {
            return i;
        }
    }
    return n;
}

std::vector<int> primeFactorisation(int n)
{
    int box{n};
    int recentFactor{-1};
    std::vector<int> list{};
    list.reserve(10);
    int iteration {0};
    
    while (box != 1)
    {
        
            list.push_back(findFactor(box));
            recentFactor = -1;
        
        
        box /= findFactor(box);
        iteration++;
    }
    return list;
}

/*2 conditions should match
first same to the previous one
and it should be the even iteration*/

std::vector<int> removeSameSecond (const std::vector<int>& v)
{
    std::vector<int> newList {};
    newList.reserve(10);
    
    int recentFactor{-1};
    
    int iteration{1};
    for (int a : v)
    {
        if (a == recentFactor && isOdd(iteration))
        {
            recentFactor = -1;
        }
        if (isOdd(iteration) && a != recentFactor)
        {
            newList.push_back(a);
            recentFactor = a;
        }
        iteration++;
    }
    return newList;
}



void printVector(const std::vector<int>& v)
{
    for (int a : v)
    {
        std::cout << a << " ";
    }
}

int multiplyElements (const std::vector<int>& v)
{
    int result {1};
    for (int e : v)
    {
        result *= e;
    }
    return result;
}

std::string verify (int v, int question)
{
    if (v*v != question)
    {
        int remainingMul{question/v};
        std::string result =std::to_string(v)+ " √"+ std::to_string(remainingMul);
        return result;
    }
    return std::to_string(v);
}
std::string sqrt (int n)
{
    int result { multiplyElements(removeSameSecond(primeFactorisation(n)))};
    std::string finalAnswer {verify(result,n)};
    return finalAnswer;
    
}}
   