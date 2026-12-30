class Solution {
public:
    string reverseWords(string s) {


    //  https://www.geeksforgeeks.org/cpp/how-to-iterate-through-a-string-word-by-word-in-c/
    // reverse function for word or words array 


    // Task 1: Put words into vector
    vector<string> words;
    string word = "";
    for (int i = 0; i <= s.length(); i++) {
        if (i == s.length() || s[i] == ' ') {
            if (!word.empty()) {
                words.push_back(word);
                word = "";
            }
        } else {
            word += s[i];
        }
    }

    // Task 2: Reverse order
    int start = 0, end = static_cast<int>(words.size()) - 1;
    while (start < end) {
        swap(words[start], words[end]);
        start++;
        end--;
    }

    // Task 3: Join words
    string final_string = "";
    for (int i = 0; i < words.size(); i++) {
        final_string += words[i];
        if (i < words.size() - 1) {
            final_string += " ";
        }
    }

    return final_string ;





        

        
    }
};