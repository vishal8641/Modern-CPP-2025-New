#include<iostream>
#include<vector>

void Magic(std::vector<int> data){

}

//magic accept std::vector by value
// magic return void
int main(){
    std::vector<int> v1{10,20,30};
    Magic(std::vector<int> {1,2,3,4,5});
    Magic(v1);
}

/*

std::vector<int> data = std::vector<int> {1,2,3,4,5}
*/