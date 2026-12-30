AIM
To learn how to temporarily save uncommitted changes using git stash, switch between branches, and reapply the stashed changes using Git commands

 OBJECTIVES
•  To understand the purpose of Git stash.
•  To temporarily save modified files without committing them.
•  To switch from one branch to another using Git commands.
•  To apply the stashed changes to the required branch.
•  To verify the changes using Git status.

STEPS
Step 1: Check the current branch and working directory
git branch
git status

	git branch displays the available local branches.
	git status displays the current branch and the status of modified files.
Step 2: Create a new branch
git switch -c feature


This command creates a new branch named feature and switches to it.

Step 3: Create or modify a file
echo "This is my Git Lab experiment" > lab.txt

	This command creates a file named lab.txt with the given text.

Step 4: Stash the changes
git stash push -m "My lab changes"
	This command temporarily saves the tracked file changes and cleans the working directory. The changes are saved in the Git stash

Step 5: Switch to another branch

git switch main

	This command switches from the feature branch to the main branch.
	Note: If your repository uses master instead of main, use git switch master.
Step 6: Switch back to the feature branch
git switch feature-name
	This command switches back to the feature branch.

git add .
 git stash push -m "My lab changes"

Step 7: Apply the stashed changes
git stash apply
This command reapplies the most recent stashed changes to the working directory without deleting the stash entry.
Step 8: Verify the changes
git status
git stash list
	git status displays the reapplied changes.
	git stash list displays the saved stash entries.

RESULT
The student successfully learned how to temporarily save uncommitted changes using git stash, switch between Git branches, and reapply the saved changes using git stash apply.
