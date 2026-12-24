# Working together with Git

## The rules

1. Never work directly on `main`. Use your own branch.
2. Edit only your own files. If you need a change in someone else's file, ask them.
3. Merge only code that compiles and passes your test main.
4. Commit small pieces often, with a clear message.

## Your branch

| Person | Branch |
|---|---|
| 1 | `complex` |
| 2 | `matrix` |
| 3 | `input-output` |
| 4 | `multiply` |
| 5 | `inverse` |

## Once, at the start

Replace `complex` with your branch.

```
git clone https://github.com/abdullah-salim11/matrix-project.git
cd matrix-project
git switch -c complex
git push -u origin complex
```

## Every time you start working

This brings your teammates' merged work into your branch.

```
git switch complex
git pull
git pull --no-rebase origin main
```

## Every time you finish a small piece

```
git add .
git commit -m "Add complex multiply"
git push
```

## When your part is ready

1. Open the repo on github.com and choose **Pull requests**, then **New pull request**.
2. Set base to `main` and compare to your branch.
3. Ask one teammate to read it.
4. Choose **Merge pull request**, then tell the group so they can pull.

Persons 1 and 2 should merge their basic version early. Everyone else is waiting for it.

## If you get a merge conflict

Git marks the clashing lines with `<<<<<<<`, `=======` and `>>>>>>>`. Agree with the other person on what to keep, delete the three markers, then add, commit and push.

## Watch out: only one `main()` per program

Each test main has its own `main()`. Build it separately with only the source files it needs, never together with `src/main.cpp` or another test main. In Visual Studio, give each test main its own project in the solution.
