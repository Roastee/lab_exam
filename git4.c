AIM
To clone a remote Git repository from GitHub to a local machine using Git commands.

OBJECTIVES
•  To understand the concept of remote and local repositories.
•  To learn how to clone a GitHub repository.
•  To understand how to download project files from GitHub to a local computer.
•  To learn basic Git commands used for repository management.
. Procedure / Steps
Step 1: Open GitHub
1.	Open Google Chrome.
2.	Visit GitHub.
3.	Log in to your GitHub account (if required).
4.	Open any public repository.
For example, students can use this sample repository:
Hello-World GitHub Repository
Clone | Guide to Git for Students

 



Step 2: Copy the Repository URL
1.	Open the repository.
2.	Click the green Code button.
3.	Select HTTPS.
4.	Click the copy icon to copy the repository URL.
Example URL:
https://github.com/octocat/Hello-World.git


 

Step 3: Open Git Bash
1.	Go to your Desktop.
2.	Right-click on an empty area.
3.	Select Open Git Bash Here (if available).
Alternatively, open Git Bash from the Start menu.
Step 4: Check the Current Location
Type the following command:
pwd

Press Enter.
Explanation: This command displays the current folder location.
Step 5: Create a New Folder
mkdir  GitLab.

mkdir creates a new folder named GitLab.

Step 6: Enter the Folder
cd GitLab

cd is used to enter a folder.
Step 7: Clone the Remote Repository
Type the following command:
git clone https://github.com/octocat/Hello-World.git

Press Enter.

Explanation:
•	git clone – Downloads the repository.
•	GitHub URL – Specifies which repository to download.
•	The repository files are copied to your local computer.

 Step 8: Enter the Cloned Repository
cd Hello-World
Step 9: Check Repository Status
git status

Step 10: View the Repository Files
ls
 
