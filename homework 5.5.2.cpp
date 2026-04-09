#include <iostream>  
#include <set>       
#include <vector>    
#include <algorithm> 

int main() {
   
    int n;                           
    std::cin >> n;                   


    std::set<int> unique_numbers;    


    for (int i = 0; i < n; i++) {   
        int x;                       
        std::cin >> x;               
        unique_numbers.insert(x);    
    }

   
    std::vector<int> result;         

 
    for (int num : unique_numbers) { 
        result.push_back(num);       
    }

    
    std::sort(result.begin(), result.end(), std::greater<int>());
    
   
    for (int num : result) {         
        std::cout << num << std::endl; 
    }

    return 0;  
}