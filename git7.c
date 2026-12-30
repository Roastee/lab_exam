1. AIM
To create a lightweight Git tag named v1.0 for a specific commit in a local Git repository.
2.OBJECTIVES
1.	To understand the concept of Git tags.
2.	To learn how to create a lightweight tag in Git.
3.	To identify a specific commit using a Git tag.
4.	To verify the created tag in the local repository.
5.	To understand how Git tags are used to mark important versions of a project
3.Step/ Procedure
Step 1: Create and initialize the repository
mkdir Git-Tag-Experiment

Explanation/Expected Result: A new folder named Git-Tag-Experiment is created.

cd Git-Tag-Experiment
Explanation/Expected Result: The terminal enters the project folder.

git init

Explanation/Expected Result: An empty Git repository is initialized successfully.

Step 2: Create a sample file
echo "Welcome to Git Tag Experiment" > file.txt
Explanation/Expected Result: A file named file.txt is created with the given content.

Step 3: Add the file to the staging area
git add file.txt
Explanation/Expected Result: The file is added to the Git staging area.
Step 4: Commit the file
git commit -m "Initial project commit"
Explanation/Expected Result:     The first commit is created successfully

Step 5: Check the commit history
git log –oneline

Explanation/Expected Result:   Git displays the commit ID and commit message.

Step 6: Create a lightweight Git tag
git tag v1.0

Explanation/Expected Result:   A lightweight tag named v1.0 is created for the latest commit. No output is displayed if the command executes successfully.

Step 7: Display all available tags
git tag
Explanation/Expected Result:   Git displays the tag name v1.0.

Step 8: Verify the created tag
git show v1.0
Explanation/Expected Result:   Git displays the commit information and file changes associated with the tagged commit.
Step 9: Display commit history with tag information
git log --oneline --decorate
Explanation/Expected Result:   Git displays the commit history with the tag name v1.0.

4.Result
Thus, a lightweight Git tag named v1.0 was successfully created for a commit in the local Git repository and verified using Git commands.



 
 

