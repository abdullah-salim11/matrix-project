# Working together on the GitHub website

No Git commands are needed.

## Get the files

1. Sign in and open https://github.com/abdullah-salim11/matrix-project
2. Click the green **Code** button, then **Download ZIP**.
3. Right-click the zip and choose **Extract All**.
4. Open your guide in `docs/members`, then work on your own files in `src` and `test_mains`.

## Send your work back

1. Open the repo and click the `src` folder.
2. Click **Add file**, then **Upload files**.
3. Drag in **only your own files**.
4. Click **Commit changes**. Your new version replaces the old one.
5. Tell the group, so the others can get it.

If you changed your test main, upload it the same way inside the `test_mains` folder.

## Get your teammates' new files

1. Download the ZIP again.
2. Copy only **their** files into your folder. Keep your own files.

## The rules

1. **Never upload the whole folder.** It would replace your teammates' work with your old copies.
2. **Open the right folder first.** A `.cpp` part goes in `src`, and a test main goes in `test_mains`.
3. Upload only code that compiles.
4. Never change a `.h` file alone, because everyone's code depends on it.

## Watch out: only one `main()` per program

Each test main has its own `main()`. Build it separately with only the source files it needs, never together with `src/main.cpp` or another test main. In Visual Studio, give each test main its own project in the solution.
