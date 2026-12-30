8. Advanced Git Operations: Write the command to cherry-pick a range of commits from “source-branch” to the current branch.

PROGRAM:

Setup an independent workspace and initialize a repository:
(Creates an isolated directory so the experiment can be executed independently from scratch.)
mkdir exp8_cherry_pick
cd exp8_cherry_pick
git init
mkdir exp8_cherry_pick
cd exp8_cherry_pick
git init
Create an initial base commit on master:
(Provides a common ancestor baseline for both branches.)
git checkout -B master
echo "Initial baseline system" > base.txt
git add base.txt
git commit -m "Initial commit on master"
git checkout -B master
echo "Initial baseline system" > base.txt
git add base.txt
git commit -m "Initial commit on master"
Create and switch to source-branch:
(Starts a new branch where multiple commits will be created.)
git checkout -b source-branch
git checkout -b source-branch
(Or: git switch -c source-branch) TryDev Tools

Add multiple distinct commits to source-branch:
(Generates a sequential chain of commits to pick from.)
echo "Feature part 1" > part1.txt
git add part1.txt
git commit -m "Feat: Add part 1"

echo "Feature part 2" > part2.txt
git add part2.txt
git commit -m "Feat: Add part 2"

echo "Feature part 3" > part3.txt
git add part3.txt
git commit -m "Feat: Add part 3"
echo "Feature part 1" > part1.txt
git add part1.txt
git commit -m "Feat: Add part 1"

echo "Feature part 2" > part2.txt
git add part2.txt
git commit -m "Feat: Add part 2"

echo "Feature part 3" > part3.txt
git add part3.txt
git commit -m "Feat: Add part 3"
View the commit log to identify target commit hashes:
(Lists the commit IDs on source-branch so you can choose the start and end commits for the range.)
git log --oneline
git log --oneline
Switch back to your receiving target branch (master):
(You must stand on the branch where you want the copied commits to be applied.)
git checkout master
git checkout master
(Or: git switch master)

Cherry-pick the range of commits onto your current branch:
(The ^.. syntax ensures both the starting commit and ending commit are included in the operation. If you omit the caret ^, Git cherry-picks exclusively of the start commit.)
git cherry-pick <start-commit-id>^..<end-commit-id>
git cherry-pick <start-commit-id>^..<end-commit-id>
(Alternative approach: If you want to cherry-pick all new commits that exist on source-branch compared to master, you can simply run: git cherry-pick master..source-branch)

Verify the cherry-picked commits on master:
(Confirms that the selected commits from source-branch have been reapplied with new commit hashes onto master.)
git log --oneline --graph
ls
git log --oneline --graph
ls
