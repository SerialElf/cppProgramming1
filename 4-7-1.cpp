#include <iostream>
using namespace std;

int main() {
   int numRows;
   int numColumns;
   int currentRow;
   char currentRowLetter;
   int currentColumn;
   int currentColumnInteger;
   
   cin >> numRows;
   cin >> numColumns;

   for (currentRow = 0; currentRow < numRows; ++currentRow) {
      if (currentRow == 0) {
         currentRowLetter = 'A';
      }
      else {
         currentRowLetter += 1;
      }
      cout << currentRowLetter;

      for (currentColumn = 0; currentColumn < numColumns; ++currentColumn) {
         if (currentColumn == 0) {
            currentColumnInteger = 1;
         }
         else {
            ++currentColumnInteger;
         }
         cout << currentColumnInteger << " ";

      }
      cout << endl;
   }

   return 0;
}