                       // ** Better Solution - Using O(m+n) space                     // Time Complexity O(m*n)  And Space Complexity O(m+n) **     
#include<iostream>

#include<vector>
using namespace std;


  // HEAING OF THE BETTER SOLUTION
 
/// given an 2d array where it has only ones and zeros 
// we have to make every rows value column value to zero if any matrix[row][column] is zero 

// constraints - 
// n=10^5
//nums^10^6
 
//1,1,1,1 , 1,0,0,1// 

// brute oforce 
 // ftor each row o(n*m) 
 //or column 
 //el if 0  then i will just make whole row =0  r and column c 
 // for  each row r and column value=0

 // for  each coumn c and row = el put it to zero 

 // if  we [ 1 ,1,0,1]  [1,1 0,1]   [0 ,0,0,0] [0000]  [000]

 /*
 rows intinal has values =1
 column inintial value=1;

 arr of size n =1;
 each el we will check if ( row[r]==0) then we will just change the value to zeero and then continue for the next elemnent 

 when we if we found that the row[i is zero ] then we will change the row part to zero 

 if( row[r] ==0) for( int element s=0);
 */



class Solution {
public:

    void setZeroes(vector<vector<int>>& matrix) {

        int rows=matrix.size();  //10^5
        int cols=matrix[0].size(); ///10^5
       


        vector<int>zeroRow( rows,1);
        vector<int>zeroCol( cols,1);
  
        // First pass to find the zero rows and zero cols
        
        for( int i=0;i<rows;i++){


            for( int j=0;j<cols;j++){

                

                if( matrix[i][j]==0){
                    zeroRow[i]=0;
                    zeroCol[j]=0;
                    

                    
                }




            }
        }


        // Second pass to set the zeroes based on the zero rows and zero cols
        for( int i=0;i<rows;i++){


            for( int j=0;j<cols;j++){

                

                if( !zeroRow[i] || !zeroCol[j]) matrix[i][j]=0;




            }
        }






        
    }

    // Utility function to print the matrix
    void printMatrix(vector<vector<int>>& matrix){
        for( int i = 0; i < matrix.size(); i++){
            for(int j = 0; j < matrix[0].size(); j++){
                cout << matrix[i][j] << " ";
            }
            cout << endl;
        }
    }
};


int main (){
    vector<vector<int>> matrix = {{1,1,1},{1,0,1},{1,1,1}};
    Solution s;
    
    s.setZeroes(matrix);
    s.printMatrix(matrix);
    return 0;
    

}