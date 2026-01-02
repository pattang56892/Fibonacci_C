# GitHub Setup Guide

## Complete Guide to Push Your Project to GitHub

Your repository: **https://github.com/pattang56892/Fibonacci_C**

---

## Prerequisites

Before starting, ensure you have:

- ✅ Git installed on your system
- ✅ GitHub account (pattang56892)
- ✅ Repository created: `Fibonacci_C`

### Check if Git is Installed

Open **Command Prompt**, **PowerShell**, or **Git Bash** and run:

```bash
git --version
```

If Git is not installed, download from: https://git-scm.com/

---

## Step-by-Step GitHub Setup

### Step 1: Configure Git (First Time Only)

Open terminal and configure your identity:

```bash
git config --global user.name "pattang56892"
git config --global user.email "your-email@gmail.com"
```

Replace `your-email@gmail.com` with your actual GitHub email.

### Step 2: Navigate to Source Code Directory

```bash
cd "C:\Users\patta\Downloads\programming\C++\Project4\Fibonacci"
```

**IMPORTANT:** Navigate to the **Fibonacci/** folder (source code), NOT FibonacciProject/ folder!

### Step 3: Initialize Git Repository

```bash
git init
```

This creates a `.git` folder in your Fibonacci directory.

### Step 4: Create .gitignore File

Create `.gitignore` to exclude unwanted files:

**Using PowerShell:**
```powershell
@"
# Visual Studio
.vs/
*.user
*.suo
*.sln
*.vcxproj
*.vcxproj.filters
*.vcxproj.user
Debug/
Release/
x64/
x86/
bin/
obj/
*.db
*.opendb
*.ipch

# Compiled files
*.exe
*.obj
*.pdb
*.ilk
*.log

# OS files
.DS_Store
Thumbs.db

# Private notes (local only)
PRIVATE_NOTES.md
"@ | Out-File -Encoding UTF8 .gitignore
```

**Or manually:** Create file named `.gitignore` and paste the content above.

### Step 5: Add All Files to Staging

```bash
git add .
```

This stages all files (except those in `.gitignore`) for commit.

### Step 6: Create Initial Commit

```bash
git commit -m "Initial commit: Fibonacci Range Finder with 5 methods

- Method 0: Iterative (Simple two-variable iteration)
- Method 1: Recursive with Memoization (Optimization demo)
- Method 2: Matrix Exponentiation (Advanced mathematics)
- Method 3: Dynamic Programming (Bottom-up approach)
- Method 4: Binet's Formula (Golden ratio φ)
- Interactive menu system with benchmarking
- ANSI color support for enhanced UX

Find all Fibonacci numbers in range [m, n]"
```

### Step 7: Add Remote Repository

```bash
git remote add origin https://github.com/pattang56892/Fibonacci_C.git
```

### Step 8: Push to GitHub

**If this is a brand new repository:**
```bash
git branch -M main
git push -u origin main
```

**If the repository already has content:**
```bash
git pull origin main --allow-unrelated-histories
git push -u origin main
```

---

## Verify Upload

1. Go to: https://github.com/pattang56892/Fibonacci_C
2. You should see all your source files:
   - main.cpp
   - All method files (.h and .cpp)
   - README.md
   - Documentation files

---

## Future Updates (After Initial Push)

### When you make changes to your code:

```bash
# 1. Navigate to Fibonacci directory
cd "C:\Users\patta\Downloads\programming\C++\Project4\Fibonacci"

# 2. Check what changed
git status

# 3. Add all changes
git add .

# 4. Commit with descriptive message
git commit -m "Description of what you changed"

# 5. Push to GitHub
git push
```

### Example: After adding a new method

```bash
git add .
git commit -m "Add Method 5: Space-optimized iteration

- Uses only O(1) space (two variables)
- No vector storage for intermediate values
- Fastest for large ranges"
git push
```

---

## Creating Feature Branches

### Workflow with Branches

```bash
# Create and switch to feature branch
git checkout -b fibonacci_feature01

# Make changes, then commit
git add .
git commit -m "Add precision comparison for Binet's formula"

# Push feature branch
git push -u origin fibonacci_feature01

# Switch back to main
git checkout main

# Merge feature branch
git merge fibonacci_feature01

# Push updated main
git push origin main

# Delete feature branch (optional)
git branch -d fibonacci_feature01
git push origin --delete fibonacci_feature01
```

---

## Two-Folder Architecture & Git

### Which Folder to Use for Git?

| Folder | Git Repository? | Push to GitHub? |
|--------|----------------|-----------------|
| **Fibonacci/** | ✅ YES | ✅ YES |
| **FibonacciProject/** | ❌ NO | ❌ NO |

**Always run git commands from Fibonacci/ folder!**

### Why?

```
Project4/
├── Fibonacci/              ← GIT REPO (clean source code)
│   ├── .git/              ← Git repository data
│   ├── .gitignore         ← Excludes VS junk
│   ├── main.cpp
│   └── ... (source files)
│
└── FibonacciProject/       ← VS WORKSPACE (not in git)
    ├── FibonacciProject.vcxproj  ← References ../Fibonacci/*.cpp
    ├── bin/               ← Build output (.exe)
    └── obj/               ← Temporary files
```

**Benefits:**
- ✅ GitHub repo stays clean (no .exe, .vs/, build artifacts)
- ✅ Cross-platform (others can use different IDEs)
- ✅ Professional structure (industry standard)

---

## Visual Studio Integration

When you edit files in Visual Studio:
1. VS opens files from `Fibonacci/` folder
2. You make changes and save
3. Changes are saved to `Fibonacci/` folder
4. Git detects changes in `Fibonacci/` folder
5. You commit and push from `Fibonacci/` folder

**The FibonacciProject/ folder only contains VS configuration - don't commit it!**

---

## Troubleshooting

### Issue 1: "fatal: remote origin already exists"
```bash
git remote remove origin
git remote add origin https://github.com/pattang56892/Fibonacci_C.git
```

### Issue 2: Authentication Failed
GitHub no longer accepts password authentication. Use:

**Option A: GitHub Desktop**
1. Download GitHub Desktop
2. Sign in with your account
3. Add local repository (Fibonacci/ folder)
4. Push from GUI

**Option B: Personal Access Token**
1. GitHub → Settings → Developer settings → Personal access tokens
2. Generate new token (classic)
3. Use token as password when pushing

**Option C: SSH Key**
```bash
ssh-keygen -t ed25519 -C "your-email@gmail.com"
# Add public key to GitHub settings
git remote set-url origin git@github.com:pattang56892/Fibonacci_C.git
```

### Issue 3: "Repository not found"
Verify repository exists at: https://github.com/pattang56892/Fibonacci_C

### Issue 4: Large files blocked
GitHub has 100MB file limit. `.gitignore` should exclude:
- .vs/ folder
- Debug/ and Release/ folders
- .exe files
- bin/ and obj/ folders

---

## Useful Git Commands

```bash
# Check status
git status

# View commit history
git log --oneline

# View diff
git diff

# Create new branch
git checkout -b feature-name

# Switch branches
git checkout main

# Merge branch
git merge feature-name

# Undo last commit (keep changes)
git reset --soft HEAD~1

# View remote URL
git remote -v

# Pull latest changes
git pull

# Clone repository (for others)
git clone https://github.com/pattang56892/Fibonacci_C.git
```

---

## Recommended Git Workflow

### Initial Setup (One Time)
```bash
cd "C:\Users\patta\Downloads\programming\C++\Project4\Fibonacci"
git init
git add .
git commit -m "Initial commit"
git remote add origin https://github.com/pattang56892/Fibonacci_C.git
git push -u origin main
```

### Daily Workflow
```bash
# Before starting work
git pull

# After making changes
git add .
git commit -m "Descriptive message"
git push
```

### Feature Development
```bash
# Start feature
git checkout -b feature-name

# Work on feature, commit changes
git add .
git commit -m "Feature description"

# Finish feature, merge to main
git checkout main
git merge feature-name
git push origin main
```

---

## Next Steps After Push

1. ✅ Verify all files uploaded to GitHub
2. ✅ Check README displays correctly
3. ✅ Add repository description on GitHub:
   - "Find Fibonacci numbers in range [m,n] using 5 different C++ methods: Iterative, Recursive+Memo, Matrix Power, Dynamic Programming, and Binet's Formula (Golden Ratio)"
4. ✅ Add topics: `cpp`, `fibonacci`, `algorithms`, `dynamic-programming`, `golden-ratio`, `matrix-exponentiation`, `educational`
5. ✅ Consider adding:
   - LICENSE file (MIT recommended)
   - CONTRIBUTING.md
   - GitHub Issues templates
   - GitHub Actions for CI/CD

---

**Congratulations! Your project is now on GitHub! 🎉**

**Repository:** https://github.com/pattang56892/Fibonacci_C

**Author:** Patrick Tang (pattang56892)
