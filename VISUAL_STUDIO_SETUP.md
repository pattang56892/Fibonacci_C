# Visual Studio Project Setup Guide

## Complete Step-by-Step Instructions for Visual Studio 2022

---

## Two-Folder Architecture Explained

This project uses a **clean separation** between source code and Visual Studio project files:

```
Project4/
├── Fibonacci/              ← SOURCE CODE (goes to GitHub)
│   ├── main.cpp
│   ├── method0_iterative.h/cpp
│   ├── method1_recursive.h/cpp
│   ├── method2_matrix.h/cpp
│   ├── method3_dynamic.h/cpp
│   ├── method4_binet.h/cpp
│   ├── README.md
│   └── .git/              ← Git repository
│
└── FibonacciProject/       ← VS WORKSPACE (local only)
    ├── FibonacciProject.vcxproj     ← VS project file
    ├── FibonacciProject.slnx        ← VS solution file
    ├── bin/                         ← Compiled .exe output
    └── obj/                         ← Build temp files
```

### Why This Design?

| Folder | Contains | Purpose | Git? |
|--------|----------|---------|------|
| Fibonacci/ | Source code + docs | Code storage + GitHub sync | ✅ YES |
| FibonacciProject/ | VS project files + .exe | Build configuration | ❌ NO |

**Benefits:**
- ✅ Clean GitHub repo (no VS junk, .exe, or build files)
- ✅ Multiple VS projects can reference same source code
- ✅ Separation of concerns: Source vs. build environment
- ✅ Cross-platform: Others can use different IDEs

---

## Step 1: Create VS Project (FibonacciProject Folder)

1. **Open Visual Studio 2022** (NOT VS Code)

2. Click **"Create a new project"**

3. Search for: **"Empty Project"** (C++)
   - Make sure it says "C++" in the description
   - DO NOT select "CLR" or ".NET" versions

4. Click **"Next"**

5. **Configure your new project:**
   - **Project name:** `FibonacciProject`
   - **Location:** `C:\Users\patta\Downloads\programming\C++\Project4`
   - **Solution name:** `FibonacciProject`
   - ❌ **UNCHECK** "Place solution and project in the same directory"

6. Click **"Create"**

This creates the `FibonacciProject/` folder for Visual Studio workspace.

---

## Step 2: Add Source Files from Fibonacci Folder

### A. Add Header Files (.h)

1. In **Solution Explorer** (right panel), right-click **"Header Files"** folder
2. Click **Add → Existing Item...**
3. Navigate to: `C:\Users\patta\Downloads\programming\C++\Project4\Fibonacci`
4. Select ALL `.h` files:
   - method0_iterative.h
   - method1_recursive.h
   - method2_matrix.h
   - method3_dynamic.h
   - method4_binet.h
5. Click **"Add"**

### B. Add Source Files (.cpp)

1. In **Solution Explorer**, right-click **"Source Files"** folder
2. Click **Add → Existing Item...**
3. Navigate to: `C:\Users\patta\Downloads\programming\C++\Project4\Fibonacci`
4. Select ALL `.cpp` files:
   - main.cpp
   - method0_iterative.cpp
   - method1_recursive.cpp
   - method2_matrix.cpp
   - method3_dynamic.cpp
   - method4_binet.cpp
5. Click **"Add"**

**Important:** Visual Studio will **reference** these files (not copy them). When you edit them in VS, you're editing the files in the `Fibonacci/` folder!

---

## Step 3: Configure Project Settings

### Set C++ Language Standard (Required!)

1. Right-click on **project name** in Solution Explorer
2. Select **"Properties"** (bottom of menu)
3. In left panel: **Configuration Properties → C/C++ → Language**
4. Find **"C++ Language Standard"**
5. Change to: **"ISO C++17 Standard (/std:c++17)"** or newer
6. Click **"Apply"** then **"OK"**

### Set Output Directories (Recommended)

1. Right-click project → **Properties**
2. **Configuration Properties → General**
3. Set **Output Directory** to: `$(SolutionDir)bin\$(Configuration)\`
4. Set **Intermediate Directory** to: `$(SolutionDir)obj\$(Configuration)\`
5. Click **"Apply"** then **"OK"**

**Why?** This creates clean `bin/` and `obj/` folders in FibonacciProject/, keeping source code folder clean.

---

## Step 4: Build the Project

### Build Configuration

1. Select configuration at top toolbar:
   - **Configuration:** `Debug` (for development) or `Release` (for final)
   - **Platform:** `x64` (recommended)

2. **Build the project:**
   - Press **F7** OR
   - Click **Build → Build Solution**

3. **Check for success:**
   - View **Output** window (View → Output)
   - Should see: `Build succeeded`

---

## Step 5: Run the Program

### Three Ways to Run:

**Option 1: Run with Debugging**
- Press **F5**
- Allows breakpoints and debugging

**Option 2: Run without Debugging (RECOMMENDED)**
- Press **Ctrl + F5**
- Console window stays open after program finishes
- **Best for our interactive menu!**

**Option 3: Run from Menu**
- Click **Debug → Start Without Debugging**

---

## Expected Project Structure

### In Solution Explorer:
```
FibonacciProject (Solution)
└── FibonacciProject (Project)
    ├── Header Files
    │   ├── method0_iterative.h
    │   ├── method1_recursive.h
    │   ├── method2_matrix.h
    │   ├── method3_dynamic.h
    │   └── method4_binet.h
    ├── Source Files
    │   ├── main.cpp
    │   ├── method0_iterative.cpp
    │   ├── method1_recursive.cpp
    │   ├── method2_matrix.cpp
    │   ├── method3_dynamic.cpp
    │   └── method4_binet.cpp
    └── Resource Files (empty)
```

### In File System:
```
Project4/
├── Fibonacci/                    ← Your source code (Git repo)
│   ├── main.cpp
│   ├── method0_iterative.h/cpp
│   └── ... (all source files)
│
└── FibonacciProject/             ← VS workspace
    ├── FibonacciProject.vcxproj  ← References files from ../Fibonacci/
    ├── bin/Debug/
    │   └── FibonacciProject.exe
    └── obj/Debug/
        └── ... (temp build files)
```

**Key Point:** The .vcxproj file contains paths like `"..\Fibonacci\main.cpp"` - it **references** source files, doesn't copy them!

---

## Troubleshooting Common Issues

### Issue 1: "Cannot open include file"
**Solution:** Make sure all header files are added to project.

### Issue 2: "Unresolved external symbol"
**Solution:** Check that all .cpp files are added to project (not just headers).

### Issue 3: "C++ standard version error"
**Solution:** Set C++17 or newer in project properties (Step 3).

### Issue 4: Console closes immediately
**Solution:** Use **Ctrl + F5** instead of F5.

### Issue 5: "Cannot open file 'FibonacciProject.exe'"
**Solution:** The program is still running. Close console window or use Task Manager to end it.

### Issue 6: ANSI colors not showing / garbled characters
**Solution:** Run on Windows 10+ with UTF-8 support. The code includes Windows console setup.

---

## Testing the Program

After successful build:

1. Press **Ctrl + F5** to run
2. You should see colored menu with box characters (╔═══╗)
3. Select **[6]** to set range, e.g., `5 50`
4. Select **[0]** to test Iterative method
5. Expected output: `5 8 13 21 34`
6. Try **[5]** to benchmark all methods!

---

## Testing Checklist

- [ ] Project builds without errors
- [ ] Program runs and shows menu
- [ ] Box characters display correctly (╔═══╗)
- [ ] Colors display correctly (or at least no garbled codes)
- [ ] Can set range [m, n]
- [ ] Method 0 (Iterative) works
- [ ] Method 1 (Recursive+Memo) works
- [ ] Method 2 (Matrix Power) works
- [ ] Method 3 (Dynamic Programming) works
- [ ] Method 4 (Binet's Formula) works
- [ ] Option 5 (Run All) works and shows benchmark
- [ ] All methods produce same result

**Expected Result for [5, 50]:** `5 8 13 21 34`

---

## Visual Studio Keyboard Shortcuts

| Shortcut | Action |
|----------|--------|
| **Ctrl + F5** | Run without debugging (BEST for this project) |
| **F5** | Run with debugging |
| **F7** | Build solution |
| **Ctrl + Shift + B** | Build solution (alternative) |
| **F9** | Toggle breakpoint |
| **Ctrl + K, Ctrl + C** | Comment selection |
| **Ctrl + K, Ctrl + U** | Uncomment selection |

---

## Workflow Summary

1. **Edit code in VS** → Changes save to `Fibonacci/` folder
2. **Build in VS** (F7) → Creates .exe in `FibonacciProject/bin/Debug/`
3. **Run in VS** (Ctrl+F5) → Executes the .exe
4. **Git operations** → Navigate to `Fibonacci/` folder in terminal

---

## Need Help?

If you encounter issues:

1. Check the **Error List** window (View → Error List)
2. Read error messages carefully
3. Verify all files are added to project
4. Ensure C++17 or newer is enabled
5. Check that source files are in `Fibonacci/` folder

**GitHub Issues:** https://github.com/pattang56892/Fibonacci_C/issues

---

**Author:** Patrick Tang (pattang56892)
**Project:** Fibonacci Range Finder
**GitHub:** https://github.com/pattang56892/Fibonacci_C
