AIM
To set up a new Git repository, track changes by staging and committing a new file with a descriptive commit message, and understand basic version control operations.
OBJECTIVE
•   Initialize a Git repository in a specified directory.
•   Understand the three main states in Git: Working Directory, Staging Area, and Local Repository.
•   Track file modifications using git status and git add.
•   Record snapshot changes permanently into the repository history using git commit.

PROCEDURE / STEPS	

Step 1.Open Terminal / Git Bash
Open your command prompt, terminal, or Git Bash application.
Step2.Create and Navigate to Project Directory
Create a new directory for the lab experiment and move into it.
mkdir git_lab_exp1
mkdir git-lab_exp2
mv git_lab_exp1 git_lab_exp1/
Step3.Initialize the Git Repository
  Convert the current directory into a Git repository.
git init
Step4. Create a New File
Create a new text file using a text editor or echo command.
echo "Hello, Git Repository!" > sample.txt

Step5. Check Working Directory Status
Verify that Git detects the untracked file

git status
Step6.Add File to Staging Area
Stage the file to prepare it for a commit snapshot.
git add sample.txt
Step 7.Commit the Staged Changes
 Record the staged file into the repository history with a clear commit message.
git config --global user.email "your.email@example.com" git config --global user.name "Your Name"

git add Sample.txt


git commit -m "Initial commit: Add Sample.txt file"

Step8. Verify Commit History
View the commit log to ensure the change was saved.
git log

Result
A local Git repository was successfully initialized, and a new file (sample.txt) was staged and committed to the repository history with an appropriate commit message.
Step 1 to Step 5
 

 Step 6 
Step 7

 







Po percentage =weighted score/totak weighted*100
