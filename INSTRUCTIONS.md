# cmsc240-mod-13
Module #13 - The Estate of Scrooge McDuck

**DUE 10/26 @ 11:59pm**

## Instructions

Scrooge has decided to settle his estate and is passing down his possessions to his family and trusty chaffeur. Each character will inherit the following.

| Character | Items                                                             |
|-----------|-------------------------------------------------------------------|
| Scrooge   | Everything; "Money Pool" is a private possession                  |
| Donald    | Everything except car and airplane                                |
| Launchpad | Car and airplane -- all private possessions                       |
| Huey      | Deus Ex Calibur, Treasure Map, Red Hat -- all private possessions |
| Dewey     | Top Hat, McDuck Enterprises, Blue Hat -- all private possessions  |
| Louie     | Cane, McDuck Mansion, Green Hat -- all private possessions        |

Donald and Launchpad inherit directly from Scrooge while Huey, Dewey, and Louie inherit from Donald. For anything not in Scrooge's original estate (e.g. red, blue, green hats), add them to the private possessions directly.
Dewey and Louie do not inherit Scrooge's sense of adventure. So when adventure() is called on them print that they "stay home..." instead.

Create the associated subclasses for each character so that they inherit the correct items. Private possessions are printed in parenthesis. The possessions will be evaluated against the original estate from Scrooge to make sure the real items were passed down to the correct person. Make the final output (from the file [ducktales.cpp](ducktales.cpp)) match [output.txt](output.txt). (Feel free to make a .cpp source file or write the implementation in the header file)

## Rubric

[ 5 pt ] - Each character has the correct inheritance (1pt / character)

[ 1 pt ] - Launchpad and Donald are subclasses of Scrooge. Huey, Dewey, and Louie are subclasses of Donald.

[ 2 pt ] - Inheritances are all correct, authentic, and come from Scrooge's estate. No copy-cats (e.g. newly created strings not from the original estate)

[ 2 pt ] - No errors

[ 2 pt ] - Original code is not modified

**12 points total**
