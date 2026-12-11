#include <iostream>
#include <vector>
#include <cmath>


class Solution {
    
public:
    
    void computeSqrt(std::vector<double>& num) {
        for (size_t i = 0; i < num.size(); i++) {
            double x = num[i];
            if (x < 0) continue;

            double guess = x;
            double epsilon = 0.00001; 

            while (std::abs(guess * guess - x) > epsilon) {
                guess = 0.5 * (guess + x / guess);
            }

            num[i] = guess;

        }

    }
};


int main(void) {

    Solution solver;
    std::vector<double> numbers = {4.0, 9.0, 15.5, 2.0};

    solver.computeSqrt(numbers);

    std::cout << "Output results:\n";

    for (double val : numbers) {

        std::cout << val << "\n";

    }
    
    return 0;

}