1. what is a computation? 
Answer: Computation is a process that given some input, we manipulate it in a way that reflects some mathematical transformation, and return the output to the caller.

2. What do we mean by inputs and outputs to a computation? Give examples. 
Answer: For example, sum(vector<int> v) is such a computation process, that given a list of integer numbers, we calculate the sum of it and return it as a single integer.

3. What are three requirements a programmer should keep in mind when expressing computations?
Answer: not sure. 

4. What does an expression do?
Answer: It creates a value. It represents an mathmatical statement.

5. What is the difference bewteen a statement and an expression, as described in this chapter?
Answer: A statement is a command that computer does. It has to be terminated by a semicolon. An expression can be seen as a value, one line of statement can have many 
expressions.

6. What is an lvalue? List the operators that require an lvalue. Why do these operators, and not the others, require an lvalue?
Answer: lvalue require a variable that can be assigned to, or which has a value and can be updated.
operators like = (the left side), -> (reading a pointer), . (reading a class member), ++, --, +=, \*=, /=, <<=, etc. requires an lvalue.
Other operators doesn't require lvalue because they can use an expression as well.

7. What is a constnat expression?
Answer: It's an expression that can be computed during compile time.

8. What is a literal?
Answer: It's not a variable. 

9. What is a symbolic constant and why do we use them?
Answer: We can give the symbol a more expressive name.

10. What is a magic constnat? Give examples.
Answer: A number literal appearing in an expression that you don't know immediately what it stands for.

11. What are some operators that we can use for integers and floating-point values?
Answer: +, -, * , /, ^, <<, >>

12. What operators can be used on integers but not on floating-point numbers?
Answer: %, ~

13. What are some operators that can be used for strings?
Answer: +, <, =, ==, >, !=.

14. When would a programmer prefer a switch-statement to an if-statement?
Answer: When there are multiple cases, all depending on a number or enum or char value, use switch. Otherwise, use if-statement.

15. What are some common problems with switch-statements?
Answer: forget break. forget default clause, forget some useful clause, cannot switch on strings.

16. What is the function of each part of the header line in a for-loop, and in what sequence are they executed?
Answer: for (exp1; exp2; exp3). exp1 is for initializing the looping variable. exp2 is to test whether to execute the looping body or not. exp3 is for updating the looping
variable.

17. When should the for-loop be used and when should the while-loop be used?
Answer: can be used interchangeably. If a container provides an iterator, and you want to go through each of the item, use for.

18. How do you print the numeric value of a char?
Answer: Can cast it to int first. 

19. Describe what the line char foo(int x) means in a function definition.
Answer: means a function has name foo, takes an integer as argument, and will return a char as a result. The name of the local argument is x.

20. When should you define a separate function for part of a program? List reasons.
Answer: When it gets too complex. When it's repeating itself. When it needs variable(s).
When it's logical standalone. When it's easier to test. When it can be used by other part of the program, or other programs.

21. What can you do to an int that you cannot do to a string?
Answer: takes multiplication, subtraction, division, get the int max/min value. Put into a int vector. Use in the switch cases.

22. What can you do to a string that you cannot do to an int?
Answer: indexing, size(), take iterator, substring, remove.

23. What is the index of the third element of a vector?
Answer: 2

24. How do you write a for-loop that prints every element of a vector?
Answer: Can use for (auto elem: vec), or for (auto iter = vector.begin() ; iter != vector.end() ; iter = iter.next) { body; }

25. What does vector<char> alphabet(26); do?
Answer: It will create vector that has 26 empty slots to hold chars.

26. Describe what push_back() does to a vector?
Answer: It will add an element to the end of a vector.

27. What do vector's member functions begin(), end(), and size() do?
Answer: size() gives you how many elements that the vector currently holds. 
begin() gives you the iterator to the first element.
end() gives you the iterator to the last element.

28. what makes vector so popular/useful?
Answer: Because you don't need to manually allocate memory. It gives you the size(). It's generic, can be used on any objects.
You don't need to know the size beforehand. It can grow. It can provide iterators.

29. How do you sort the elements of a vector?
Answer: just use sort(vector)


