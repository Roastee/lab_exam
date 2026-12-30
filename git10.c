10. Analysing and Changing Git History: Write the Git command to display all commits made by the author “JohnDoe” between “January 1, 2025” and “December 31, 2025.”

PROGRAM:

Setup an independent workspace and initialize a repository:
(Creates a fresh, isolated directory so this experiment runs without dependencies on prior labs.)
mkdir exp10_filter_history
cd exp10_filter_history
git init
mkdir exp10_filter_history
cd exp10_filter_history
git init
Generate commits with specific authors and custom historical dates:
(Simulates realistic commit data matching the author “JohnDoe” inside and outside the 2025 date range, alongside commits from another developer.)
# Commit 1: By JohnDoe in 2024 (Before target window)
GIT_AUTHOR_NAME="JohnDoe" GIT_AUTHOR_EMAIL="johndoe@example.com" \
GIT_AUTHOR_DATE="2024-06-15T10:00:00" GIT_COMMITTER_DATE="2024-06-15T10:00:00" \
git commit --allow-empty -m "JohnDoe commit in 2024"

# Commit 2: By JohnDoe in March 2025 (Within target window)
GIT_AUTHOR_NAME="JohnDoe" GIT_AUTHOR_EMAIL="johndoe@example.com" \
GIT_AUTHOR_DATE="2025-03-20T11:00:00" GIT_COMMITTER_DATE="2025-03-20T11:00:00" \
git commit --allow-empty -m "JohnDoe commit in March 2025"

# Commit 3: By AnotherUser in July 2025 (Right author filter test)
GIT_AUTHOR_NAME="AliceSmith" GIT_AUTHOR_EMAIL="alice@example.com" \
GIT_AUTHOR_DATE="2025-07-10T14:30:00" GIT_COMMITTER_DATE="2025-07-10T14:30:00" \
git commit --allow-empty -m "Alice commit in July 2025"

# Commit 4: By JohnDoe in November 2025 (Within target window)
GIT_AUTHOR_NAME="JohnDoe" GIT_AUTHOR_EMAIL="johndoe@example.com" \
GIT_AUTHOR_DATE="2025-11-05T09:15:00" GIT_COMMITTER_DATE="2025-11-05T09:15:00" \
git commit --allow-empty -m "JohnDoe commit in November 2025"
# Commit 1: By JohnDoe in 2024 (Before target window)
GIT_AUTHOR_NAME="JohnDoe" GIT_AUTHOR_EMAIL="johndoe@example.com" \
GIT_AUTHOR_DATE="2024-06-15T10:00:00" GIT_COMMITTER_DATE="2024-06-15T10:00:00" \
git commit --allow-empty -m "JohnDoe commit in 2024"

# Commit 2: By JohnDoe in March 2025 (Within target window)
GIT_AUTHOR_NAME="JohnDoe" GIT_AUTHOR_EMAIL="johndoe@example.com" \
GIT_AUTHOR_DATE="2025-03-20T11:00:00" GIT_COMMITTER_DATE="2025-03-20T11:00:00" \
git commit --allow-empty -m "JohnDoe commit in March 2025"

# Commit 3: By AnotherUser in July 2025 (Right author filter test)
GIT_AUTHOR_NAME="AliceSmith" GIT_AUTHOR_EMAIL="alice@example.com" \
GIT_AUTHOR_DATE="2025-07-10T14:30:00" GIT_COMMITTER_DATE="2025-07-10T14:30:00" \
git commit --allow-empty -m "Alice commit in July 2025"

# Commit 4: By JohnDoe in November 2025 (Within target window)
GIT_AUTHOR_NAME="JohnDoe" GIT_AUTHOR_EMAIL="johndoe@example.com" \
GIT_AUTHOR_DATE="2025-11-05T09:15:00" GIT_COMMITTER_DATE="2025-11-05T09:15:00" \
git commit --allow-empty -m "JohnDoe commit in November 2025"
Display commits filtered by author and date range:
(The --author flag filters by the author name pattern, while --since and --until constrain commits to the inclusive timeframe between January 1, 2025 and December 31, 2025.)
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31"
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31"
Display in single-line format for easy inspection:
(Using --oneline with format placeholders confirms author name, date, and commit message clearly.)
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31" --pretty=format:"%h - %an (%ad): %s" --date=short
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31" --pretty=format:"%h - %an (%ad): %s" --date=short
