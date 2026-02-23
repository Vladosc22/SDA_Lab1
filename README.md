🧩 Arrays & Dynamic Memory Practice — Students + Products Manager (C)
📖 Project Overview

This C project contains two independent exercises focused on working with:

structures (struct)

arrays (static and dynamic)

searching and sorting

dynamic memory allocation (malloc, realloc, free)

menu-driven console interaction

It includes:

Students management using a fixed-size array (static).

Products management using a dynamically resizable array (dynamic).

✅ Features
👨‍🎓 Problem 1: Students (Static Array)

✅ Reads up to MAX_SIZE students
✅ Stores each student as a struct {id, name, average}
✅ Prints all students
✅ Searches student by ID (linear search)
✅ Displays full info if found

🛒 Problem 2: Products (Dynamic Array)

✅ Allocates an array of products dynamically using malloc
✅ Interactive menu for operations
✅ Search product by name
✅ Sort products by price (bubble sort)
✅ Insert product:

at end

at beginning

at a chosen position
✅ Delete product at a chosen position
✅ Uses realloc() to grow/shrink the array
✅ Frees memory at program end

🏗️ Data Structures
struct student

id – unique integer ID

nume – student name

media – average grade

Produs

denumire – product name

pret – price

cantitate – quantity

🖥️ How to Run

In main() you can choose which exercise to run:

//problema_1();
problema_2();
Scopul lucrării
	Scopul lucrării este de a familiariza studentul cu mecanismul de creare a tablourilor statice și dinamice de structuri și operații elementare asupra acestuia, utilizînd pentru aceasta limbajul C.
Problema
1.	Să se elaboreze un program ce va aloca static un tablou unidimensional de structuri și va realiza următoarele funcții:
-	citirea de la tastatură a elementelor tabloului;
-	afișarea la consolă a elementelor tabloului;
-	căutarea unui element după o valoare a unui cîmp din structură și returnarea poziției unde se află primul element găsit.

2.	Să se elaboreze un program ce va aloca dinamic un tablou unidimensional de structuri și va realiza următoarele funcții, unde funcțiile date reprezintă opțiuni organizate într-un meniu în cadrul programului:
-	citirea de la tastatură a elementelor tabloului;
-	afișarea la consolă a elementelor tabloului;
-	căutarea unui element după o valoarea a unui cîmp din structură și returnarea poziției unde se află primul element găsit;
-	eliberarea memoriei tabloului;
-	sortarea elementelor după un cîmp a structurii;
-	inserarea unui element nou la capătul tabloului;
-	inserarea unui element nou la începutul tabloului;
-	insearea unui element la o poziție X (introdusă de la tastatură) în cadrul tabloului;
-	ștergerea unui element de pe o poziție X ( introdusă de la tastatură) din cadrul tabloului.

[Chiochiu Vladislav TI-244 LL1.docx](https://github.com/user-attachments/files/25425369/Chiochiu.Vladislav.TI-244.LL1.docx)
