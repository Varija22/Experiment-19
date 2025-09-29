Aim

* To implement a stack data structure using Push and Pop operations.
* To check for stack overflow and stack underflow conditions.

Software Used
VS Code

Theory

* A stack is a linear data structure that follows the LIFO (Last In First Out) principle.
* The last element added to the stack is the first one to be removed.
* Basic operations in a stack:
  1. Push → Insert an element at the top of the stack.
  2. Pop → Remove an element from the top of the stack.
  3. Overflow → Occurs when trying to push into a full stack.
  4. Underflow → Occurs when trying to pop from an empty stack.

Applications:

* Function call management (recursion)
* Expression evaluation and conversion
* Undo mechanisms in text editors
* Memory management in operating systems


Algorithm

Push Operation:
1. Start.
2. Check if the stack is full overflow.
3. If not full, increment top and insert the element.
4. Stop.

Pop Operation:
1. Start.
2. Check if the stack is empty (underflow).
3. If not empty, remove the element at the top and decrement top.
4. Stop.

Display Stack Elements:
1. Start.
2. If the stack is empty, display “Stack is empty.”
3. Otherwise, traverse from top to bottom and display elements.
4. Stop.

Conclusion
* Successfully implemented a stack with push and pop operations.
* Overflow and underflow conditions were correctly handled.
* Demonstrates LIFO behavior effectively.
* Useful in real-world applications such as function call management, expression evaluation, and undo operations.


