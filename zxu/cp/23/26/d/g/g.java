import java.io.*;
class ByteStreamExample{
	public static void main(String[] args){
		try{
			FileInputStream in = new FileInputStream("input.txt");
			FileOutputStream out = new FileOutputStream("output.txt");
			int data;
			while((data = in.read()) != -1){
				out.write(data);
			}
			in.close();
			out.close();
			System.out.println("File copied");
			
		}
		catch(IOException e){
			System.out.println(e);
		}
	}
}
class Student{
	private int age;
	public void setAge(int age){
		this.age = age;
	}
	public int getAge(){
		return age;
	}
}
class Main{
	public static void main(String[] args){
		Student s = new Student();
		s.setAge(12);
		int age =  s.getAge();
		System.out.println(age);
	}
}

import java.util.Scanner;
class ScannerExample{
	public static void main(String[] args){
		Scanner sc = new Scanner(System.in);
		System.out.print("Enter a string: ");
		String str = sc.nextLine();
		int length =  str.length();
		System.out.println(length);
		if(length > 0){
			System.out.println("First character: " + str.charAt(0));
		}
		else{
			System.out.println("there are no characters buddy!");
		}
		sc.close();
	}
}



class Animal{
	public void eat(){
		System.out.println("eating");
	};
}
class Dog extends Animal{
	@Override
	public void eat(){
		System.out.println("eating dog");
	}
	public void bark(){
		System.out.println("barking");
	}
}
class Main{
	public static void main(String[] args){
		Animal eatingD = new Dog();
		eatingD.eat();
		Dog barkingD = new Dog();
		barkingD.bark();
		Animal a = new  Animal();
		a.eat();
		Dog d = new Dog();
		d.eat();
		d.bark();
	}
}



