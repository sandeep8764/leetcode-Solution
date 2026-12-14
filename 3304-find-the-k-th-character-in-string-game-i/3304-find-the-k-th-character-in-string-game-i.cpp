class Solution {
public:
    char kthCharacter(int k) {
        // find the k th character in stirng 
        // Alice start the game 

        string word="a";
        while(word.length()<k)
        {
            string nextpart="";
            // sift the next char 
            for(char c:word)
            {
                char nextChar = (c - 'a' + 1) % 26 + 'a';
                nextpart.push_back(nextChar);
            }
            word+=nextpart;

        }
        return word[k-1];
        
    }
};