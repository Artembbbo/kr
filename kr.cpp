#include <string>
#include <vector>
#include <iostream>
#include <cmath>
#include <windows.h>
int s_length(std::string&);
void make_1_matrix(std::string& s1, std::vector<std::vector<char>>& arr, int m_size, int len);
void output(std::vector<std::vector<char>>& arr, int m_size);
int main()
{
    constexpr int m_const = 11;
    SetConsoleOutputCP(1251);
    std::string s1;
    std::cout << "enter your string" << std::endl;
    std::getline(std::cin, s1);
    if (s1[0] == '\0') {
        std::cout << "your string is empty";
    }
    int len = s_length(s1);
    s1.resize(100);
    const int m_size = sqrt(s_length(s1)) + 1;
    std::vector<std::vector<char>> arr(m_size, std::vector<char>(m_size));
    make_1_matrix(s1, arr, m_size, len);
    std::cout << "your encrypted string" << std::endl;
    output(arr, m_size);
}
int s_length(std::string& s1) {
    int i = 0;
    int len = 0;
    while (s1[i] != '\0') {
        len++; i++;
    }
    return len;
}
void make_1_matrix(std::string& s1, std::vector<std::vector<char>>& arr, int m_size, int len) {
    int k = 0;
    for (size_t i = 0; i < m_size; i++) {
        for (size_t j = 0; j < m_size; j++) {
            if (k > len - 1) {
                arr[i][j] = '*';
            }
            else
            arr[i][j] = s1[k]; k++;
        }
    }
}
void output(std::vector<std::vector<char>>& arr, int m_size) {
    for (size_t i = 0; i < m_size; i++) {
        for (size_t j = 0; j < m_size; j++) {
            std::cout << arr[j][i];
        }
    }
}