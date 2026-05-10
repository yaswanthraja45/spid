#include <iostream>
#include <unordered_map>
#include <functional>
#include <string>
#include <sstream>
#include <cctype>
#include <stack>
#include <cmath>

// Simple calculator using a hash map (unordered_map) to store operations
class Calculator {
private:
    std::unordered_map<char, std::function<double(double, double)>> operations;
    
public:
    Calculator() {
        // Populate the hash map with arithmetic operations
        operations['+'] = [](double a, double b) { return a + b; };
        operations['-'] = [](double a, double b) { return a - b; };
        operations['*'] = [](double a, double b) { return a * b; };
        operations['/'] = [](double a, double b) {
            if (b == 0) throw std::runtime_error("Division by zero!");
            return a / b;
        };
        operations['^'] = [](double a, double b) { return std::pow(a, b); };
    }
    
    // Basic two-number calculation
    double calculate(double a, double b, char op) {
        auto it = operations.find(op);
        if (it == operations.end()) {
            throw std::runtime_error("Invalid operator!");
        }
        return it->second(a, b);
    }
    
    // Evaluate a simple expression string like "3 + 5"
    double evaluate(const std::string& expr) {
        std::stringstream ss(expr);
        double a, b;
        char op;
        ss >> a >> op >> b;
        if (ss.fail()) {
            throw std::runtime_error("Invalid expression format!");
        }
        return calculate(a, b, op);
    }
    
    // Evaluate expression with operator precedence using two stacks
    double evaluateFull(const std::string& expr) {
        std::stack<double> values;
        std::stack<char> ops;
        
        std::stringstream ss(expr);
        char token;
        double num;
        
        while (ss >> token) {
            if (std::isdigit(token) || token == '.') {
                ss.putback(token);
                ss >> num;
                values.push(num);
            } else if (token == '(') {
                ops.push(token);
            } else if (token == ')') {
                while (!ops.empty() && ops.top() != '(') {
                    applyOp(values, ops);
                }
                if (!ops.empty()) ops.pop(); // Remove '('
            } else if (operations.find(token) != operations.end()) {
                while (!ops.empty() && precedence(ops.top()) >= precedence(token)) {
                    applyOp(values, ops);
                }
                ops.push(token);
            }
        }
        
        while (!ops.empty()) {
            applyOp(values, ops);
        }
        
        if (values.size() != 1) {
            throw std::runtime_error("Invalid expression");
        }
        return values.top();
    }
    
private:
    int precedence(char op) {
        if (op == '+' || op == '-') return 1;
        if (op == '*' || op == '/') return 2;
        if (op == '^') return 3;
        return 0;
    }
    
    void applyOp(std::stack<double>& values, std::stack<char>& ops) {
        if (values.size() < 2) {
            throw std::runtime_error("Invalid expression");
        }
        double b = values.top(); values.pop();
        double a = values.top(); values.pop();
        char op = ops.top(); ops.pop();
        values.push(calculate(a, b, op));
    }
};

int main() {
    Calculator calc;
    std::string input;
    
    std::cout << "=== C++ Calculator with Hash Map ===" << std::endl;
    std::cout << "Supported operations: +  -  *  /  ^" << std::endl;
    std::cout << "Enter 'quit' to exit." << std::endl;
    std::cout << std::endl;
    
    while (true) {
        std::cout << "> ";
        std::getline(std::cin, input);
        
        if (input == "quit" || input == "exit") {
            std::cout << "Goodbye!" << std::endl;
            break;
        }
        
        if (input.empty()) continue;
        
        try {
            double result = calc.evaluateFull(input);
            std::cout << "= " << result << std::endl;
        } catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << std::endl;
        }
    }
    
    return 0;
}