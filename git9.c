1. AIM
To view and analyse the details of a specific commit in a Git repository using its commit ID and the git show command.
2. OBJECTIVES
1.	To understand the concept of Git commit history.
2.	To learn how to identify a commit ID in a Git repository.
3.	To view the details of a specific commit using Git commands.
4.	To identify the author name, commit date, and commit message.
5.	To understand how Git helps developers track changes made to a project.

3.Step/ Procedure
Step 1: Create and initialize the repository
mkdir Git-Commit-Experiment
 Explanation/Expected Result: A new folder named Git-Commit-Experiment is created.
cd Git-Commit-Experiment
Explanation/Expected Result: The terminal enters the project folder.
git init

Explanation/Expected Result: An empty Git repository is initialized successfully.
Step 2: Create a sample file
echo "Welcome to Git Commit History Experiment" > file.txt
Explanation/Expected Result A file named file.txt is created with the given content.
Step 3: Add the file to the staging area
git add file.txt
Explanation/Expected Result The file is added to the Git staging area

Step 4: Create the first commit
git commit -m "Initial project commit"
Explanation/Expected Result: The first commit is created successfully.
Step 5: Add new content to the file
echo "This is the second change" >> file.txt
Explanation/Expected Result  New content is added to file.txt.
Step 6: Add the modified file
git add file.txt
Explanation/Expected Result The modified file is added to the staging area.
Step 7: Create the second commit
git commit -m "Added second change"
Explanation/Expected Result The first commit is created successfully.
Step 8: Display the commit history
git log --oneline

Explanation/Expected Result  Git displays the commit IDs and their corresponding commit messages.
Step 9: Copy the commit ID
From the above output, copy the commit ID of the first commit.
Step 10: View the details of the specific commit
Execute the following command using the copied commit ID:( initial project commit id)  which we will get from Step 9
git show   

Explanation/Expected Result: Git displays the author name, commit date, commit message, and changes made in that specific commit.
Step 11: View only the author name
git show -s --format="%an" <commit-ID>.

Explanation/Expected Result: Git displays the author name of the selected commit.
Step 12: View only the commit date
git show -s --format="%ad" --date=local 
Explanation/Expected Result: Git displays the date and time 
Step 13: View only the commit message
git show -s --format="%s" <commit-ID>
Explanation/Expected Result Git displays the commit message 
RESULT
Thus, the details of a specific commit were successfully viewed using its commit ID and the Git show command. The author name, commit date, commit message and changes made in the commit were identified.



 

 


