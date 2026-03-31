#ifndef T1_H
#define T1_H

#include <vector>
#include <string>

void inputKeyboard1();
void inputRandom1(std::vector<int>& V0, std::vector<std::vector<int>>& vectors);
void inputFile1();
int task1(const std::vector<int>& V0, const std::vector<std::vector<int>>&vectors);
int safeInput1(const std::string& message, int minValue, int maxValue);
int randomNumber(int minVal, int maxVal);
#endif