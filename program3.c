Create a Java class named Student with USN, name, branch, and phone number as variables. Write a Java program to create n student objects and display their USN, name, branch, and phone number with suitable headings.
import java.util.Scanner;
class Student {
	String usn, name, branch;
	long phone;
	void display() {
	System.out.println(usn + "\t" + name + "\t" + branch + "\t" + phone);
	}
}
class StudentDemo {
	public static void main (String[] args) {
		Scanner sc = new Scanner(System.in);
		System.out.print("enter number of students:");
		int n = sc.nextInt();
		Student[] s = new Student[n];
		for(int i=0; i<n; i++) {
			s[i] = new Student();
			System.out.println("enter details of student " + (i+1));
			System.out.print("USN: ");
			s[i].usn = sc.next();
			System.out.print("Name: ");
			s[i].name = sc.next();
			System.out.print("Branch: ");
			s[i].branch = sc.next();
			System.out.print("Phone: ");
			s[i].phone = sc.nextLong();
		}
		System.out.println("\nUSN\tName\tBranch\tPhone");
		for(int i = 0; i<n; i++) {
			s[i].display();
		}
		sc.close();
	}
}

