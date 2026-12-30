AIM
To merge the feature-branch into the master branch using Git and provide a custom commit message for the merge operation.
OBJECTIVES
1.	To understand the concept of merging branches in Git.
2.	To learn how to merge one branch into another branch.
3.	To execute the Git merge command with a custom commit message.
4.	To verify whether the branches are merged successfully


Step 1: Create and initialize the repository
mkdir Git-Merge-Experiment

Expected Result: A new folder named Git-Merge-Experiment is created.

cd Git-Merge-Experiment

Expected Result/Explanation:The terminal enters the project folder.

git init

Step 2: Create the initial file and commit

echo "This is the master branch" > file.txt

Expected Result/Explanation:A file named file.txt will be created with the given content

git add file.txt


Expected Result/Explanation: The file will be added to the staging area

git commit -m "Initial commit on master"

Expected Result/Explanation: The initial commit will be created.

Step 3: Create and switch to feature-branch
git branch feature-branch
Expected Result/Explanation: new branch named feature-branch is created.
git checkout feature-branch
 Expected Result/Explanation:    A message Switched to branch 'feature-branch' is displayed
Step 4: Add a new feature content and commit
echo "This is a new feature added." >> file.txt
Expected Result/Explanation: The new feature information is added to file.txt.
git add file.txt
Expected Result/Explanation: The modified file is added to the staging area
git commit -m "Added new feature"
Expected Result/Explanation: A new commit is created successfully with the message "Added new feature"

Step 5: Switch back to master branch
git checkout master
 Expected Result/Explanation:  A message Switched to branch 'master' is displayed

Step 6: Merge feature-branch into master with a custom commit message
git merge --no-ff feature-branch -m "Merged feature-branch into master"

Expected Result/Explanation:     Git successfully merges feature-branch into master and creates a merge commit with the custom message.

Step 7: Verify the merge operation
git log --oneline --graph –all

Expected Result/Explanation:     Git successfully merges feature-branch into master and creates a merge commit with the custom message

Step 8: Display the merged file content

cat file.txt
Expected Result/Explanation:     
	The file displays both the original master branch content and the new feature content.

Step 9: Check repository status
git status

RESULT
The feature-branch is successfully merged into the master branch using Git with a custom commit message.


 
 


