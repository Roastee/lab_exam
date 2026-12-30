Aim
To fetch the latest changes from a remote Git repository and rebase the local branch onto the updated remote branch using Git commands.
Objectives
1.	Understand the concept of remote repositories.
2.	Connect a local Git repository to a remote GitHub repository.
3.	Fetch the latest changes from a remote repository.
4.	Understand the difference between git fetch and git pull.
5.	Rebase a local branch onto an updated remote branch.
6.	Verify the changes after rebasing.
7.	Understand how Git helps multiple developers collaborate on the same project.

Step 1: Create a Remote Repository on GitHub
1.	Open GitHub.
2.	Login to your GitHub account.
3.	Click New Repository.
4.	Enter the repository name: Git-Collaboration.
5.	Select Public.
6.	Select Add a README file.
7.	Click Create Repository.
 
Step 2: Copy the repository URL
1.	Open the newly created repository.
2.	Click the green Code button.
3.	Copy the HTTPS URL.
Step 3: Clone the repository
git clone https://github.com/username/Git-Collaboration.git

Note : Url we need to copy fron GitHub
Move into the project folder:
cd Git-Collaboration

git status

Step 4: Create a new branch
git checkout -b feature

git branch


Expected out put will come for this step
* feature
  main

The * symbol indicates the currently active branch.

Step 5: Create a file and make local change
Create a file named student.txt inside the project folder.
Execute

cat > student.txt << 'EOF'
Git Collaboration Experiment

Developer: Student A
Topic: Remote Repository
EOF

Commit the changes:

cat student.txt 
git status

git add student.txt
git commit -m "Add student.txt"  
git push origin main

Expected Result git hub  page will come – need to verify

Step 6: Simulate another developer updating GitHub
1.	Open the same GitHub repository in your browser.
2.	Open the README.md file.
3.	Click the pencil (Edit) icon.
4.	Add the following line

Latest update by Developer B

 
Now GitHub contains a new commit that is not yet available in our local repository
Step 7: Fetch the latest changes
Return to Git Bash.
Execute:
git fetch origin
Note:
•	git fetch downloads the latest changes from GitHub.
•	origin represents the remote repository.
•	It does not automatically merge changes into our current branch
Check the available remote branches:
git branch 

Expected output:
 
origin/main

Step 8: Rebase the local branch

currently working on the feature branch


Execute:
 git rebase origin/main


Note: This command takes our local commit from the feature branch and places it on top of the latest commit available in origin/main.
Before rebase:
 
After rebase:
 
Step 9: Verify the rebase operation
Execute:

git log --oneline --graph --all


git status

Step 10: Push the updated feature branch

git push -u origin feature


 
 
 

 

