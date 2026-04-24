// tests/test_linked_binary_tree.cpp
#define CATCH_CONFIG_MAIN
#include "catch2/catch.hpp"
#include "min_merge_cost.hpp"
#include "sort_sqn.hpp"


#include <iostream>

using std::vector;

TEST_CASE("Min_Merge_Costs"){

    vector<int> files = {10,20,30};

    int result = min_merge_cost(files);

    REQUIRE(result == 90);


}



TEST_CASE("sort_sqn"){

    vector<int> input =  {3, -1, 7, -5, 2, 9, -2, 8, 0};

    vector<int> result = top_sqrtN_sorted(input);

    REQUIRE(result[0]==9);
    REQUIRE(result[1]==8);
    REQUIRE(result[2]==7);
    
    REQUIRE(result.size() == 3);

}