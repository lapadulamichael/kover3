nom : lapadula.michael

Vérification des branches

  origin/master
Tâche n°1 ->   origin/refactor-scene
Tâche n°2 ->   origin/dynamic-allocation
Tâche n°3 ->   origin/fix-overlap
Tâche n°4 ->   origin/draw-scene
origin/HEAD -> origin/master
Message de compilation : 

make build -C src
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
gcc -Wall -Wextra -c kover.c
gcc -Wall -Wextra -c scene.c
gcc -Wall -Wextra -c validation.c
gcc -Wall -Wextra -c construction.c
gcc -Wall -Wextra -c antenna.c
gcc kover.o scene.o validation.o construction.o antenna.o -o kover
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
make bin
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
mkdir -p bin
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
cp src/kover bin/kover


Erreurs de compilation : 



Résultats des tests de mémoire sur la branche refactor-scene:

1..5
ok 1 kover bounding-box handles memory correctly on a given scene
ok 2 kover describe handles memory correctly on a given scene
ok 3 kover quality handles memory correctly on a given scene
ok 4 kover summarize handles memory correctly on a given scene
ok 5 kover validate handles memory correctly on a given scene

Résultats des tests de la branche refactor-scene:

1..107
ok 1 kover bounding-box runs correctly on an empty scene
ok 2 kover bounding-box runs correctly on a scene with 1 building
ok 3 kover bounding-box runs correctly on a scene with 2 buildings
ok 4 kover bounding-box runs correctly on a scene with 1 antenna
ok 5 kover bounding-box runs correctly on a scene with 2 antennas
ok 6 kover bounding-box runs correctly on a scene with 1 house
ok 7 kover bounding-box runs correctly on a scene with 2 houses
ok 8 kover bounding-box runs correctly on a scene with 1 building and 1 antenna
ok 9 kover bounding-box runs correctly on a scene with 1 building and 1 house
ok 10 kover bounding-box runs correctly on a scene with 1 building, 1 house and 1 antenna
ok 11 kover bounding-box runs correctly on a scene with 2 buildings, 2 houses and 2 antennas
ok 12 kover bounding-box reports an error when first line is invalid
ok 13 kover describe runs correctly on an empty scene
ok 14 kover describe runs correctly on a scene with 1 building
ok 15 kover describe runs correctly on a scene with 2 buildings
ok 16 kover describe runs correctly on a scene with 2 buildings in reverse order
ok 17 kover describe runs correctly on a scene with 3 buildings in reverse order
ok 18 kover describe runs correctly on a scene with 1 house
ok 19 kover describe runs correctly on a scene with 2 houses
ok 20 kover describe runs correctly on a scene with 2 houses in reverse order
ok 21 kover describe runs correctly on a scene with 1 antenna
ok 22 kover describe runs correctly on a scene with 2 antennas
ok 23 kover describe runs correctly on a scene with 2 antennas in reverse order
ok 24 kover describe runs correctly on a scene with 1 building and 1 antenna
ok 25 kover describe runs correctly on a scene with 1 building and 1 house
ok 26 kover describe runs correctly on a scene with 2 buildings, 2 houses and 2 antennas
ok 27 kover describe runs correctly on a scene with 1 house and 1 antenna
ok 28 kover describe runs correctly on a scene with 1 building, 1 house and 1 antenna
ok 29 kover describe reports an error when first line is invalid
ok 30 kover help prints the usage on stdout
ok 31 kover without subcommand reports wrong usage
ok 32 kover without subcommand reports wrong usage on stderr
ok 33 kover with unrecognized subcommand reports wrong usage
ok 34 kover quality runs correctly on an empty scene
ok 35 kover quality runs correctly on a scene with 1 building
ok 36 kover quality runs correctly on a scene with 2 buildings
ok 37 kover quality runs correctly on a scene with 1 antenna
ok 38 kover quality runs correctly on a scene with 2 antennas
ok 39 kover quality runs correctly on a scene with 1 house
ok 40 kover quality runs correctly on a scene with 2 houses
ok 41 kover quality runs correctly on a scene with 1 building and 1 antenna (0 corner)
ok 42 kover quality runs correctly on a scene with 1 building and 1 antenna (1 corner)
ok 43 kover quality runs correctly on a scene with 1 building and 1 antenna (2 corners)
ok 44 kover quality runs correctly on a scene with 1 building and 1 antenna (3 corners)
ok 45 kover quality runs correctly on a scene with 1 building and 1 antenna (4 corners)
ok 46 kover quality runs correctly on a scene with 1 building and 4 antennas (4 corners)
ok 47 kover quality runs correctly on a scene with 1 building and 1 antenna with corners just outside
ok 48 kover quality runs correctly on a scene with 1 building and 1 antenna with 1 corner
ok 49 kover quality runs correctly on a scene with 1 building and 2 antennas with 2 corners
ok 50 kover quality runs correctly on a scene with 1 building and 3 antennas with 3 corners
ok 51 kover quality runs correctly on a scene with 1 building and 1 antenna with all 4 corners
ok 52 kover quality runs correctly on a scene with 1 building and 4 antennas with all 4 corners
ok 53 kover quality runs correctly on a scene with 1 building and 5 antennas with all 4 corners (no duplication)
ok 54 kover quality runs correctly on a scene with 1 building 2 houses and 1 antenna
ok 55 kover quality reports an error when first line is invalid
ok 56 kover summarize runs correctly on an empty scene
ok 57 kover summarize runs correctly on a scene with 1 building
ok 58 kover summarize runs correctly on a scene with 2 buildings
ok 59 kover summarize runs correctly on a scene with 1 antenna
ok 60 kover summarize runs correctly on a scene with 2 antennas
ok 61 kover summarize runs correctly on a scene with 1 house
ok 62 kover summarize runs correctly on a scene with 2 houses
ok 63 kover summarize runs correctly on a scene with 1 building and 1 antenna
ok 64 kover summarize runs correctly on a scene with 1 building and 1 house
ok 65 kover summarize runs correctly on a scene with 3 buildings and 2 antennas
ok 66 kover summarize runs correctly on a scene with 1 house and 1 antenna
ok 67 kover summarize runs correctly on a scene with 1 building, 1 house and 1 antenna
ok 68 kover summarize runs correctly on a scene with 2 houses and 2 antennas
ok 69 kover summarize runs correctly on a scene with 2 buildings and 2 houses
ok 70 kover summarize runs correctly on a scene with 2 buildings, 2 houses and 2 antennas
ok 71 kover summarize reports an error when first line is invalid
ok 72 kover validate reports no error on a valid scene
ok 73 kover validate runs correctly on an empty scene
ok 74 kover validate runs correctly on a scene with 1 building
ok 75 kover validate runs correctly on a scene with 1 antenna
ok 76 kover validate runs correctly on a scene with 1 building and 1 antenna
ok 77 kover validate runs correctly on a scene with 1 building and 1 house
ok 78 kover validate runs correctly on a scene with 1 house and 1 antenna
ok 79 kover validate runs correctly on a scene with 2 house, 2 antenna and 2 building
ok 80 kover validate reports an error when first line is invalid
ok 81 kover validate reports an error when a line is unrecognized
ok 82 kover validate reports an error when last line is not 'end scene'
ok 83 kover validate reports an error when two buildings have same id
ok 84 kover validate reports an error when two buildings are overlapping
ok 85 kover validate reports an error when a building line has a wrong number of arguments
ok 86 kover validate reports an error when a building line has an invalid identifier
ok 87 kover validate reports an error when a building line has an invalid x
ok 88 kover validate reports an error when a building line has an invalid y
ok 89 kover validate reports an error when a building line has an invalid w
ok 90 kover validate reports an error when a building line has an invalid h
ok 91 kover validate reports an error when two houses have same id
ok 92 kover validate reports an error when two houses are overlapping
ok 93 kover validate reports an error when a house line has a wrong number of arguments
ok 94 kover validate reports an error when a house line has an invalid identifier
ok 95 kover validate reports an error when a house line has an invalid x
ok 96 kover validate reports an error when a house line has an invalid y
ok 97 kover validate reports an error when a house line has an invalid w
ok 98 kover validate reports an error when a house line has an invalid h
ok 99 kover validate reports an error when two antennas have same id
ok 100 kover validate reports an error when two antennas have the same position
ok 101 kover validate reports an error when an antenna line has the wrong number of arguments
ok 102 kover validate reports an error when an antenna line has an invalid identifier
ok 103 kover validate reports an error when a antenna line has an invalid x
ok 104 kover validate reports an error when a antenna line has an invalid y
ok 105 kover validate reports an error when a antenna line has an invalid r
ok 106 kover validate reports an error when a building and a house are overlapping
ok 107 kover validate reports an error when one house and one building are overlapping

Fichiers cachés interdits :

Changements dans la branche : refactor-scene
M	src/Makefile
D	src/antenna.c
D	src/antenna.h
D	src/construction.c
D	src/construction.h
M	src/scene.c
M	src/scene.h

Message de compilation : 

make build -C src
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
gcc -Wall -Wextra -c kover.c
gcc -Wall -Wextra -c scene.c
gcc -Wall -Wextra -c construction.c
gcc -Wall -Wextra -c antenna.c
gcc kover.o scene.o validation.o construction.o antenna.o -o kover
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
make bin
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
make[1]: « bin » est à jour.
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
cp src/kover bin/kover


Erreurs de compilation : 



Résultats des tests de mémoire sur la branche dynamic-allocation:

1..10
ok 1 kover bounding-box handles memory correctly on a given scene
ok 2 kover describe handles memory correctly on a given scene
ok 3 kover quality handles memory correctly on a given scene
ok 4 kover summarize handles memory correctly on a given scene
ok 5 kover validate handles memory correctly on a given scene
ok 6 kover bounding-box handles memory correctly on a big scene
ok 7 kover describe handles memory correctly on a big scene
ok 8 kover quality handles memory correctly on a big scene
ok 9 kover summarize handles memory correctly on a big scene
ok 10 kover validate handles memory correctly on a big scene

Résultats des tests de la branche dynamic-allocation:

1..107
ok 1 kover bounding-box runs correctly on an empty scene
ok 2 kover bounding-box runs correctly on a scene with 1 building
ok 3 kover bounding-box runs correctly on a scene with 2 buildings
ok 4 kover bounding-box runs correctly on a scene with 1 antenna
ok 5 kover bounding-box runs correctly on a scene with 2 antennas
ok 6 kover bounding-box runs correctly on a scene with 1 house
ok 7 kover bounding-box runs correctly on a scene with 2 houses
ok 8 kover bounding-box runs correctly on a scene with 1 building and 1 antenna
ok 9 kover bounding-box runs correctly on a scene with 1 building and 1 house
ok 10 kover bounding-box runs correctly on a scene with 1 building, 1 house and 1 antenna
ok 11 kover bounding-box runs correctly on a scene with 2 buildings, 2 houses and 2 antennas
ok 12 kover bounding-box reports an error when first line is invalid
ok 13 kover describe runs correctly on an empty scene
ok 14 kover describe runs correctly on a scene with 1 building
ok 15 kover describe runs correctly on a scene with 2 buildings
ok 16 kover describe runs correctly on a scene with 2 buildings in reverse order
ok 17 kover describe runs correctly on a scene with 3 buildings in reverse order
ok 18 kover describe runs correctly on a scene with 1 house
ok 19 kover describe runs correctly on a scene with 2 houses
ok 20 kover describe runs correctly on a scene with 2 houses in reverse order
ok 21 kover describe runs correctly on a scene with 1 antenna
ok 22 kover describe runs correctly on a scene with 2 antennas
ok 23 kover describe runs correctly on a scene with 2 antennas in reverse order
ok 24 kover describe runs correctly on a scene with 1 building and 1 antenna
ok 25 kover describe runs correctly on a scene with 1 building and 1 house
ok 26 kover describe runs correctly on a scene with 2 buildings, 2 houses and 2 antennas
ok 27 kover describe runs correctly on a scene with 1 house and 1 antenna
ok 28 kover describe runs correctly on a scene with 1 building, 1 house and 1 antenna
ok 29 kover describe reports an error when first line is invalid
ok 30 kover help prints the usage on stdout
ok 31 kover without subcommand reports wrong usage
ok 32 kover without subcommand reports wrong usage on stderr
ok 33 kover with unrecognized subcommand reports wrong usage
ok 34 kover quality runs correctly on an empty scene
ok 35 kover quality runs correctly on a scene with 1 building
ok 36 kover quality runs correctly on a scene with 2 buildings
ok 37 kover quality runs correctly on a scene with 1 antenna
ok 38 kover quality runs correctly on a scene with 2 antennas
ok 39 kover quality runs correctly on a scene with 1 house
ok 40 kover quality runs correctly on a scene with 2 houses
ok 41 kover quality runs correctly on a scene with 1 building and 1 antenna (0 corner)
ok 42 kover quality runs correctly on a scene with 1 building and 1 antenna (1 corner)
ok 43 kover quality runs correctly on a scene with 1 building and 1 antenna (2 corners)
ok 44 kover quality runs correctly on a scene with 1 building and 1 antenna (3 corners)
ok 45 kover quality runs correctly on a scene with 1 building and 1 antenna (4 corners)
ok 46 kover quality runs correctly on a scene with 1 building and 4 antennas (4 corners)
ok 47 kover quality runs correctly on a scene with 1 building and 1 antenna with corners just outside
ok 48 kover quality runs correctly on a scene with 1 building and 1 antenna with 1 corner
ok 49 kover quality runs correctly on a scene with 1 building and 2 antennas with 2 corners
ok 50 kover quality runs correctly on a scene with 1 building and 3 antennas with 3 corners
ok 51 kover quality runs correctly on a scene with 1 building and 1 antenna with all 4 corners
ok 52 kover quality runs correctly on a scene with 1 building and 4 antennas with all 4 corners
ok 53 kover quality runs correctly on a scene with 1 building and 5 antennas with all 4 corners (no duplication)
ok 54 kover quality runs correctly on a scene with 1 building 2 houses and 1 antenna
ok 55 kover quality reports an error when first line is invalid
ok 56 kover summarize runs correctly on an empty scene
ok 57 kover summarize runs correctly on a scene with 1 building
ok 58 kover summarize runs correctly on a scene with 2 buildings
ok 59 kover summarize runs correctly on a scene with 1 antenna
ok 60 kover summarize runs correctly on a scene with 2 antennas
ok 61 kover summarize runs correctly on a scene with 1 house
ok 62 kover summarize runs correctly on a scene with 2 houses
ok 63 kover summarize runs correctly on a scene with 1 building and 1 antenna
ok 64 kover summarize runs correctly on a scene with 1 building and 1 house
ok 65 kover summarize runs correctly on a scene with 3 buildings and 2 antennas
ok 66 kover summarize runs correctly on a scene with 1 house and 1 antenna
ok 67 kover summarize runs correctly on a scene with 1 building, 1 house and 1 antenna
ok 68 kover summarize runs correctly on a scene with 2 houses and 2 antennas
ok 69 kover summarize runs correctly on a scene with 2 buildings and 2 houses
ok 70 kover summarize runs correctly on a scene with 2 buildings, 2 houses and 2 antennas
ok 71 kover summarize reports an error when first line is invalid
ok 72 kover validate reports no error on a valid scene
ok 73 kover validate runs correctly on an empty scene
ok 74 kover validate runs correctly on a scene with 1 building
ok 75 kover validate runs correctly on a scene with 1 antenna
ok 76 kover validate runs correctly on a scene with 1 building and 1 antenna
ok 77 kover validate runs correctly on a scene with 1 building and 1 house
ok 78 kover validate runs correctly on a scene with 1 house and 1 antenna
ok 79 kover validate runs correctly on a scene with 2 house, 2 antenna and 2 building
ok 80 kover validate reports an error when first line is invalid
ok 81 kover validate reports an error when a line is unrecognized
ok 82 kover validate reports an error when last line is not 'end scene'
ok 83 kover validate reports an error when two buildings have same id
ok 84 kover validate reports an error when two buildings are overlapping
ok 85 kover validate reports an error when a building line has a wrong number of arguments
ok 86 kover validate reports an error when a building line has an invalid identifier
ok 87 kover validate reports an error when a building line has an invalid x
ok 88 kover validate reports an error when a building line has an invalid y
ok 89 kover validate reports an error when a building line has an invalid w
ok 90 kover validate reports an error when a building line has an invalid h
ok 91 kover validate reports an error when two houses have same id
ok 92 kover validate reports an error when two houses are overlapping
ok 93 kover validate reports an error when a house line has a wrong number of arguments
ok 94 kover validate reports an error when a house line has an invalid identifier
ok 95 kover validate reports an error when a house line has an invalid x
ok 96 kover validate reports an error when a house line has an invalid y
ok 97 kover validate reports an error when a house line has an invalid w
ok 98 kover validate reports an error when a house line has an invalid h
ok 99 kover validate reports an error when two antennas have same id
ok 100 kover validate reports an error when two antennas have the same position
ok 101 kover validate reports an error when an antenna line has the wrong number of arguments
ok 102 kover validate reports an error when an antenna line has an invalid identifier
ok 103 kover validate reports an error when a antenna line has an invalid x
ok 104 kover validate reports an error when a antenna line has an invalid y
ok 105 kover validate reports an error when a antenna line has an invalid r
ok 106 kover validate reports an error when a building and a house are overlapping
ok 107 kover validate reports an error when one house and one building are overlapping

Fichiers cachés interdits :

Changements dans la branche : dynamic-allocation
M	bats/test_memory.bats
M	src/Makefile
D	src/antenna.c
D	src/antenna.h
D	src/construction.c
D	src/construction.h
M	src/kover.c
M	src/scene.c
M	src/scene.h

Message de compilation : 

make build -C src
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
gcc -Wall -Wextra -c kover.c
gcc -Wall -Wextra -c scene.c
gcc -Wall -Wextra -c construction.c
gcc -Wall -Wextra -c antenna.c
gcc kover.o scene.o validation.o construction.o antenna.o -o kover
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
make bin
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
make[1]: « bin » est à jour.
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
cp src/kover bin/kover


Erreurs de compilation : 



Résultats des tests de mémoire sur la branche fix-overlap:

1..10
ok 1 kover bounding-box handles memory correctly on a given scene
ok 2 kover describe handles memory correctly on a given scene
ok 3 kover quality handles memory correctly on a given scene
ok 4 kover summarize handles memory correctly on a given scene
ok 5 kover validate handles memory correctly on a given scene
ok 6 kover bounding-box handles memory correctly on a big scene
ok 7 kover describe handles memory correctly on a big scene
ok 8 kover quality handles memory correctly on a big scene
ok 9 kover summarize handles memory correctly on a big scene
ok 10 kover validate handles memory correctly on a big scene

Résultats des tests de la branche fix-overlap:

1..61
ok 1 kover validate reports no error on a valid scene
ok 2 kover validate runs correctly on an empty scene
ok 3 kover validate runs correctly on a scene with 1 building
ok 4 kover validate runs correctly on a scene with 1 antenna
ok 5 kover validate runs correctly on a scene with 1 building and 1 antenna
ok 6 kover validate runs correctly on a scene with 1 building and 1 house
ok 7 kover validate runs correctly on a scene with 1 house and 1 antenna
ok 8 kover validate runs correctly on a scene with 2 house, 2 antenna and 2 building
ok 9 kover validate reports an error when first line is invalid
ok 10 kover validate reports an error when a line is unrecognized
ok 11 kover validate reports an error when last line is not 'end scene'
ok 12 kover validate reports an error when two buildings have same id
ok 13 kover validate reports an error when two buildings are overlapping
ok 14 kover validate reports an error when a building line has a wrong number of arguments
ok 15 kover validate reports an error when a building line has an invalid identifier
ok 16 kover validate reports an error when a building line has an invalid x
ok 17 kover validate reports an error when a building line has an invalid y
ok 18 kover validate reports an error when a building line has an invalid w
ok 19 kover validate reports an error when a building line has an invalid h
ok 20 kover validate reports an error when two houses have same id
ok 21 kover validate reports an error when two houses are overlapping
ok 22 kover validate reports an error when a house line has a wrong number of arguments
ok 23 kover validate reports an error when a house line has an invalid identifier
ok 24 kover validate reports an error when a house line has an invalid x
ok 25 kover validate reports an error when a house line has an invalid y
ok 26 kover validate reports an error when a house line has an invalid w
ok 27 kover validate reports an error when a house line has an invalid h
ok 28 kover validate reports an error when two antennas have same id
ok 29 kover validate reports an error when two antennas have the same position
ok 30 kover validate reports an error when an antenna line has the wrong number of arguments
ok 31 kover validate reports an error when an antenna line has an invalid identifier
ok 32 kover validate reports an error when a antenna line has an invalid x
ok 33 kover validate reports an error when a antenna line has an invalid y
ok 34 kover validate reports an error when a antenna line has an invalid r
ok 35 kover validate reports an error when a building and a house are overlapping
ok 36 kover validate reports an error when one house and one building are overlapping
ok 37 kover validate reports an error when two buildings are overlapping with one inside the other touching at the bottom
ok 38 kover validate reports an error when two buildings are overlapping with one inside the other touching on two sides
ok 39 kover validate reports an error when two buildings are overlapping with one inside the other touching on three sides
ok 40 kover validate reports an error when two buildings are overlapping with one inside the other touching on four sides
ok 41 kover validate reports an error when two buildings are overlapping with one inside the other not touching any side
ok 42 kover validate reports an error when 1 house and 1 building are overlapping with one inside the other touching at the bottom
ok 43 kover validate reports an error when 1 house and 1 building are overlapping with one inside the other touching on two sides
ok 44 kover validate reports an error when 1 house and 1 building are overlapping with one inside the other touching on three sides
ok 45 kover validate reports an error when 1 house and 1 building are overlapping with one inside the other touching on four sides
ok 46 kover validate reports an error when 1 house and 1 building are overlapping with one inside the other not touching any side
ok 47 kover validate reports an error when 1 building and 1 house are overlapping with one inside the other touching at the bottom
ok 48 kover validate reports an error when 1 building and 1 house are overlapping with one inside the other touching on two sides
ok 49 kover validate reports an error when 1 building and 1 house are overlapping with one inside the other touching on three sides
ok 50 kover validate reports an error when 1 building and 1 house are overlapping with one inside the other touching on four sides
ok 51 kover validate reports an error when 1 building and 1 house are overlapping with one inside the other not touching any side
ok 52 kover validate reports an error when two houses are overlapping with one inside the other touching at the bottom
ok 53 kover validate reports an error when two houses are overlapping with one inside the other touching on two sides
ok 54 kover validate reports an error when two houses are overlapping with one inside the other touching on three sides
ok 55 kover validate reports an error when two houses are overlapping with one inside the other touching on four sides
ok 56 kover validate reports an error when two houses are overlapping with one inside the other not touching any side
ok 57 kover validate reports an error when two houses are overlapping with one inside the other touching at the bottom inverted
ok 58 kover validate reports an error when two houses are overlapping with one inside the other touching on two sides inverted
ok 59 kover validate reports an error when two houses are overlapping with one inside the other touching on three sides inverted
ok 60 kover validate reports an error when two houses are overlapping with one inside the other touching on four sides inverted
ok 61 kover validate reports an error when two houses are overlapping with one inside the other not touching any side inverted

Fichiers cachés interdits :

Changements dans la branche : fix-overlap
M	bats/test_memory.bats
M	bats/test_validate.bats
D	examples/2b_overlapping_bug.invalid
M	src/Makefile
D	src/antenna.c
D	src/antenna.h
D	src/construction.c
D	src/construction.h
M	src/kover.c
M	src/scene.c
M	src/scene.h

Message de compilation : 

make build -C src
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
gcc -Wall -Wextra -I/usr/include/cairo -I/usr/include/pixman-1 -I/usr/include/freetype2 -I/usr/include/libpng16 -I/usr/include/harfbuzz -I/usr/include/glib-2.0 -I/usr/lib/glib-2.0/include -I/usr/include/sysprof-6 -pthread -c kover.c
gcc -Wall -Wextra -I/usr/include/cairo -I/usr/include/pixman-1 -I/usr/include/freetype2 -I/usr/include/libpng16 -I/usr/include/harfbuzz -I/usr/include/glib-2.0 -I/usr/lib/glib-2.0/include -I/usr/include/sysprof-6 -pthread -c scene.c
gcc -Wall -Wextra -I/usr/include/cairo -I/usr/include/pixman-1 -I/usr/include/freetype2 -I/usr/include/libpng16 -I/usr/include/harfbuzz -I/usr/include/glib-2.0 -I/usr/lib/glib-2.0/include -I/usr/include/sysprof-6 -pthread -c construction.c
gcc -Wall -Wextra -I/usr/include/cairo -I/usr/include/pixman-1 -I/usr/include/freetype2 -I/usr/include/libpng16 -I/usr/include/harfbuzz -I/usr/include/glib-2.0 -I/usr/lib/glib-2.0/include -I/usr/include/sysprof-6 -pthread -c antenna.c
gcc -Wall -Wextra -I/usr/include/cairo -I/usr/include/pixman-1 -I/usr/include/freetype2 -I/usr/include/libpng16 -I/usr/include/harfbuzz -I/usr/include/glib-2.0 -I/usr/lib/glib-2.0/include -I/usr/include/sysprof-6 -pthread kover.o scene.o validation.o construction.o antenna.o -o kover -lcairo -lfontconfig
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael/src »
make bin
make[1] : on entre dans le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
make[1]: « bin » est à jour.
make[1] : on quitte le répertoire « /home/guillaume/Documents/charges/3-2025H/INF3135/correction/tp3/etudiants/lapadula.michael »
cp src/kover bin/kover


Erreurs de compilation : 



Résultats des tests de mémoire sur la branche draw-scene:

1..12
ok 1 kover bounding-box handles memory correctly on a given scene
ok 2 kover describe handles memory correctly on a given scene
ok 3 kover quality handles memory correctly on a given scene
ok 4 kover summarize handles memory correctly on a given scene
ok 5 kover validate handles memory correctly on a given scene
ok 6 kover draw handles memory correctly on a given scene
ok 7 kover bounding-box handles memory correctly on a big scene
ok 8 kover describe handles memory correctly on a big scene
ok 9 kover quality handles memory correctly on a big scene
ok 10 kover summarize handles memory correctly on a big scene
ok 11 kover validate handles memory correctly on a big scene
ok 12 kover draw handles memory correctly on a big scene

Résultats des tests de la branche draw-scene:

1..11
ok 1 kover draw reports no error on a valid scene
ok 2 kover draw runs correctly on an empty scene
ok 3 kover draw runs correctly on a scene with 1 building
ok 4 kover draw runs correctly on a scene with 1 antenna
ok 5 kover draw runs correctly on a scene with 1 building and 1 antenna
ok 6 kover draw runs correctly on a scene with 1 building and 1 house
ok 7 kover draw runs correctly on a scene with 1 house and 1 antenna
ok 8 kover draw runs correctly on a scene with 2 house, 2 antenna and 2 building with negative coordinates
ok 9 kover draw runs correctly on a scene with 2 house, 2 antenna and 2 building
not ok 10 kover fails without output file
# (from function `assert_failure' in file bats/bats-assert/src/assert_failure.bash, line 66,
#  in test file bats/test_command_draw.bats, line 62)
#   `assert_failure' failed
#
# -- command succeeded, but it was expected to fail --
# output :
# --
#
ok 11 kover help prints the usage on stdout

Fichiers cachés interdits :

Changements dans la branche : draw-scene
M	.gitlab-ci.yml
M	README.md
M	bats/Makefile
D	bats/test_draw.bats
M	bats/test_memory.bats
M	bats/test_validate.bats
D	examples/2b_overlapping_bug.invalid
M	src/Makefile
D	src/antenna.c
D	src/antenna.h
D	src/construction.c
D	src/construction.h
M	src/kover.c
M	src/scene.c
M	src/scene.h
D	test.svg

- Ajoute draw-scene dans le help (Lapadula, Michael) | 
- Supprime .idea pour remise (Lapadula, Michael) | 
- Corrige erreur manque espace test CI | 
- Corrige couleur grille | 
- Mets a jour le readme | 
- Ajoute docstring des fonctions de dessin | 
- Separe draw_scene en plusieurs fonctions | 
- Ajoute tests bats draw | 
- Ajoute teste memoire draw | 
- Ajoute lib fontconfig pour fuite memoire draw | 
- Ajoute graduation en haut et a droite | 
- Corrige erreur manque espace CI | 
- Corrige id construction pas au centre | 
- Corrige esthetique du dessin | 
- Ajoute les elements sur le dessin | 
- Ajoute graduation de la grille | 
- Ajoute cadre et grille | 
- Ajoute size dynamique du dessin | 
- Initialise le dessin | 
- Ajoute param filename dans draw | 
- Corrige erreur mauvaise fonction utilisee | 
- Ajoute fonction qui dessine la scene | 
- Corrige erreur test CI | 
- Ajoute cairo lib dans le CI gitlab | 
- Ajoute librarie cairo | 
- Ajoute subcommande draw | 
- Supprime .idea pour remise (Lapadula, Michael) | 
- Modifie logique erronnee are_intervals_overlapping | 
- Ajoute test overlapping qui fail | 
- Creee branche fix-overlap | 
- Supprime .idea pour remise (Lapadula, Michael) | 
- Optimize frequence des reallocs | 
- Ajoute tests de memoire pour toutes les commandes | 
- Ajoute docstring free_scene | 
- Ajoute liberation de la memoire | 
- Change structure scene statique en dynamique | 
- Supprime .idea pour remise (Lapadula, Michael) | 
- Corrige erreurs dans le style | 
- Transfere funct pertinentes dans construction.h/c | 
- Ajoute structs constructions dans construction.h | 
- Ajoute declarations + definitions dans antenna | 
- Ajoute nouveaux fichiers dans makefile | 
- Ajoute fichiers antenna.h/c et construction.h/c | 
Total titre trop long : 0
Total corps trop long : 0
Total majuscules manquantes : 0
Total point à la fin : 0
Total valide : 43
Total : 43
