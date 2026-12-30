AIM
To create, switch, and merge branches in a Git repository to manage isolated feature

OBJECTIVES
•	Understand the concept of branching and code isolation in Git.
•	Create a feature branch and perform isolated changes without affecting the main line of development.
•	Switch back to the primary branch (master / main).
•	Merge the feature branch changes into the primary branch to integrate code updates.

PROCEDURE / STEPS
Step 1 Verify or Set Up Working Repository
Ensure you are inside your Git project directory and clean on the current working branch
git status
Step 2. Create a New Branch
Create a new branch named feature-branch
git branch feature-branch
Step 3. Switch to the New Branch
 Switch active context to feature-branch
git checkout feature-branch
Step 4. Make and Commit Changes on the Feature Branch
Create a new file or modify an existing file to demonstrate isolated development.
echo "Adding new feature code" > feature.txt
git add feature.txt
git commit -m "Add feature.txt on feature-branch"
Step 5. Switch Back to Master Branch
Switch back to the primary master branch.
git checkout master
Step 6. Merge the Feature Branch into Master
Integrate the commits from feature-branch into master.
git merge feature-branch

Step 7. Verify the Integrated History
Check the log and directory contents to confirm the feature changes exist on master.
git log --oneline
ls

RESULT
A new branch feature-branch was created, updated with changes, and successfully merged back into the master branch.

