2. Develop a stack class to hold a maximum of 10 integers with suitable methods . Develop a java main method to illustrate Stack operations.
import java.util.Scanner;
class Stack {
int[] stack = new int[10];
int top = -1;
void push(int x) {
if (top ==9)
System.out.println("Stack Overflow");
else
stack[++top] = x;
}
void pop() {
if (top == -1)
System.out.println("Stack Underflow");
else
System.out.println("Popped:" + stack[top--]);
}
void peek() {
if (top == -1)
System.out.println("Stack is empty");
else
System.out.println("Top:" + stack[top]);
}
void display() {
for (int i = top; i>=0; i--)
System.out.println(stack[i]);
} 
}
public class StackDemo {
public static void main(String[] args) {

Stack s = new Stack();

s.push(10);
s.push(20);
s.push(30);

System.out.println("Stack elements:");
s.display();

s.peek();
s.pop();

System.out.println("After pop:");
s.display();

}
}

