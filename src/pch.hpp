#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <deque>
#include <list>
#include <array>
#include <tuple>
#include <bitset>
#include <chrono>
#include <complex>
#include <functional>
#include <memory>
#include <new>
#include <typeinfo>
#include <type_traits>
#include <limits>
#include <numeric>
#include <random>
#include <ratio>
#include <regex>
#include <stdexcept>
#include <initializer_list>
#include <iterator>
#include <utility>

class ProjectException : public std::runtime_error
{
public:
    ProjectException(const std::string &message) : std::runtime_error(message) {}
};