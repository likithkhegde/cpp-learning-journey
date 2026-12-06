#include <iostream>
#include <string>

int main(){
    // string is a sequence of characters and it can be indexed  
    std :: string name;
    std :: cout << "What is your name ?: ";
    std :: cin >> name;
    name += "!";
    std :: cout << "Hello, "<< name << std :: endl; // prints updated string
    std :: cout << name.length() << std :: endl; // prints len of string taken as input from user

    // c string == array of characters 
    char nombre[] = "Likith";
    // nombre can't be modified further, if modified there will be compilation error

    name = "Walter White";
    std :: cout << "Hello, "<< name << "!" << std :: endl; // prints updated string

    // taking string with two words as user input 

    std :: string two_words;
    std :: cout << "type a sentece in console : ";
    std::cin.ignore();
    getline(std :: cin, two_words);
    std :: cout << two_words << std :: endl; 

    // cin.getline(); to get numbers 

    /* string Modifier methods 
    
    std :: cout << name.length(); 
    std :: cout << name.size();
    Both prints total number of characters in the input string

    */
    
    std :: string greeting = "How are you ";
    greeting.append("there?, "); 
    std :: cout << greeting << std :: endl; // prints How are you there,?
    greeting.insert(20,name);
    std :: cout << greeting << std :: endl; // prints How are you there,? Walter White
    greeting.erase(26);
    std :: cout << greeting << std :: endl; // prints How are you there,? Walter
    greeting.pop_back();
    std :: cout << greeting << std :: endl; // prints How are you there,? Walte
    greeting.replace(20,5,"Heisenberg"); 
    std :: cout << greeting << std :: endl; // prints How are you there,? Heisenberg
    
    /* replace(20,5,"string") -> 20 is the index from which string has to be changed,
    and 5 is the number of characters that has to be replaced in this case it is "Walte".
    "Heisenberg is the string that is being updated at the place of "Walte" */

    std :: string comment = "What the hell";
    comment.replace(comment.find("hell"), 4, "****"); 
    std :: cout << comment << std :: endl; // prints "what the ****" 

    std :: cout << comment.substr(5,3) << std :: endl; 
    // grabbing "the" from "What the hell", 5 is the index of substring and 3 is its size 

    

    
    return 0;
} 