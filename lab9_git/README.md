# Лабораторная работа 9. Git

> Главная ветка в моём репозитории называется `main`. Это то же самое, что `master` в тексте задания.

Репозиторий: https://github.com/polina737/labs
Папка лабораторной: `lab9_git`

---

# Начальная настройка

### Создать репозиторий на GitHub и клонировать его

Создала репозиторий `labs` на GitHub и клонировала его командой `git clone https://github.com/polina737/labs.git`.

### Логинимся

```
git config --global user.name "polina737"
git config --global user.email "polinabat2008@gmail.com"
git config --global core.editor notepad
git config --global alias.lol "log --oneline --graph --all"
```

📸 **Скриншот: git config --global --list**

![git config](report_img/1.png)

### Создать в репозитории папку для лабы и README.md

```
mkdir lab9_git
cd lab9_git
```

Создала файл `README.md`, закоммитила и запушила на GitHub.

---

# Оценка 3

## Файлы, индекс (stage) и коммиты

### 1. Используйте git status, чтобы узнать, на какой ветке вы находитесь

Команда: `git status`

📸 **Скриншот: git status**

![step 1](report_img/2.png)

Я на ветке `main`, изменений нет.

### 2. Как выглядит git log?

Команда: `git log`

📸 **Скриншот: git log**

![step 2](report_img/3.png)

Два коммита: `Initial commit` и `Add lab9 README`. Пометка `HEAD -> main` показывает текущую ветку, `origin/main` совпадает с локальной веткой.

### 3. Создайте файл sort.c и вставьте туда код функции любой сортировки

Создала `sort.c`, в него вставила только функцию сортировки.

### 4. Как сейчас выглядит вывод git status?

Команда: `git status`

📸 **Скриншот: git status после создания sort.c**

![step 4](report_img/4.png)

Файл `sort.c` находится в разделе **Untracked files**: он есть в папке, но Git за ним ещё не следит.

### 5. Добавьте файл в область stage (add)

Команда: `git add sort.c`

### 6. Как сейчас выглядит git status?

Команда: `git status`

📸 **Скриншот: git status после git add**

![step 6](report_img/5.png)

Файл теперь в разделе **Changes to be committed**: он добавлен в индекс и готов к коммиту.

### 7. Закоммитить файл в репозиторий

Команда: `git commit -m "Add sort.c"`

### 8. Как сейчас выглядит git status?

Команда: `git status`

📸 **Скриншот: git status после коммита**

![step 8](report_img/6.png)

Рабочее дерево чистое. Сообщение `ahead of 'origin/main' by 1 commit` означает, что коммит есть локально, но ещё не отправлен на GitHub.

### 9. Добавить комментарий с любым текстом в этот же файл

Добавила в начало `sort.c` строку `// comment 1` и сохранила файл.

### 10. Как сейчас выглядит git status?

Команда: `git status`

📸 **Скриншот: git status после правки файла**

![step 10](report_img/7.png)

Файл в разделе **Changes not staged for commit**: изменение есть, но в индекс не добавлено.

### 11. Добавьте (add) изменение файла

Команда: `git add sort.c`

### 12. Как сейчас выглядит git status?

Команда: `git status`

📸 **Скриншот: git status после git add**

![step 12](report_img/8.png)

Изменение теперь в разделе **Changes to be committed**.

### 13. Измените файл ещё раз

Добавила второй комментарий `// comment 2` и сохранила файл.

### 14. Сделайте коммит

Команда: `git commit -m "Add comment 1"`

### 15. Как сейчас выглядит status? Журнал (log)?

Команды: `git status`, `git log`

📸 **Скриншот: git status и git log**

![step 15](report_img/9.png)

После коммита `sort.c` снова показан как `modified` и не добавлен в индекс. В коммит попадает только то, что было проиндексировано командой `git add` на момент коммита. Второй комментарий я добавила уже после `git add`, поэтому он остался только в рабочей папке. В журнале появился новый коммит `Add comment 1` (рядом `HEAD -> main`).

### 16. Добавьте в stage и закоммитьте последнее изменение

```
git add sort.c
git commit -m "Add comment 2"
```

### 17. Запушим на удалённый репо (git push)

Команда: `git push`

---

## Ветки

### 1. Создайте новую ветку mybranch

Команда: `git branch mybranch`

### 2. Снова используйте git branch, чтобы увидеть новую ветку

Команда: `git branch`

📸 **Скриншот: git branch**

![branch 2](report_img/10.png)

В списке две ветки, звёздочка стоит у текущей `main`.

### 3. Переключитесь на новую ветку

Команда: `git switch mybranch`

### 4. Как изменяется вывод git status при переключении между master и новой веткой?

📸 **Скриншот: git status на mybranch**

![branch 4a](report_img/11.png)

Меняется только первая строка: `On branch mybranch` или `On branch main`. Содержимое веток пока одинаковое, поэтому остальной вывод тот же.

### 5. Убедитесь, что вы находитесь на своей ветке mybranch

Команда: `git status`

### 6. Создайте файл file1.txt и своим именем

Создала `file1.txt` и написала в нём своё имя.

### 7. Добавьте файл и закоммитьте это изменение

```
git add file1.txt
git commit -m "Add file1.txt"
```

### 8. Используйте git log --oneline --graph, чтобы увидеть, что ветка указывает на новый коммит

📸 **Скриншот: git log --oneline --graph**

![branch 8](report_img/12.png)

Ветка `mybranch` указывает на новый коммит (`HEAD -> mybranch`).

### 9. Вернитесь к ветке master

Команда: `git switch main`

### 10. Используйте git log --oneline --graph, что изменилось?

📸 **Скриншот: git log --oneline --graph на main**

![branch 10](report_img/13.png)

В `main` нет коммита `Add file1.txt`, и `file1.txt` пропал из папки: он существует только в `mybranch`.

### 11. Создайте новый файл file2.txt и закоммитьте его

```
git add file2.txt
git commit -m "Add file2.txt"
```

### 12. Используйте git log --oneline --graph --all

📸 **Скриншот: git log --oneline --graph --all**

![branch 12](report_img/14.png)

Ветки разошлись: у каждой есть свой коммит, которого нет в другой.

### 13. Переключитесь на вашу ветку mybranch

Команда: `git switch mybranch`

### 14. Наш file2.txt пропал?

Команда: `dir`

📸 **Скриншот: dir на mybranch**

![branch 14](report_img/15.png)

Да, `file2.txt` пропал: он создан и закоммичен только в `main`. При переключении Git подставляет в папку файлы той ветки, на которую я перешла.

### 15. Используйте git diff mybranch master, чтобы увидеть разницу между двумя ветками

Команда: `git diff mybranch main`

📸 **Скриншот: git diff mybranch main**

![branch 15](report_img/16.png)

Строка `-polina` и пометка `deleted file` означают, что `file1.txt` есть в `mybranch`, но нет в `main`. Строка с `+` и пометка `new file` означают, что `file2.txt` есть в `main`, но нет в `mybranch`.

### 16. Добавить текстовый документ со скриншотами в ветку mybranch, закоммитить и запушить

Создала `report_mybranch.md` со скриншотами:

```
git add .
git commit -m "Add screenshots doc"
git push -u origin mybranch
```

### 17. Убедиться, что в github.com две ветки master и mybranch. Запушить master

```
git switch main
git push
```

📸 **Скриншот: GitHub, список веток**

![branch 17](report_img/17.png)

На GitHub видны обе ветки: `main` и `mybranch`.

---

# Оценка 4

## git diff, staged и restore

### 1. Переключитесь на ветку mybranch

Команда: `git switch mybranch`

### 2. Перезапишите содержимое в sort.c, добавив функцию main()

Добавила `main()` с массивом `int a[] = {4, 2, 0, 7};` и вызовом функции сортировки.

### 3. Что вам говорит git diff?

Команда: `git diff`

📸 **Скриншот: git diff**

![o4 3](report_img/18.png)

Показывает добавленный `main()`: изменение есть в рабочей папке, но в индекс не добавлено.

### 4. Что вам говорит git diff --staged? Пустой?

Команда: `git diff --staged`

📸 **Скриншот: git diff --staged**

![o4 4](report_img/19.png)

Пустой: в индексе пока ничего нет.

### 5. Добавьте в staged файл sort.c

Команда: `git add sort.c`

### 6. Что вам говорит git diff?

📸 **Скриншот: git diff**

![o4 6](report_img/20_20.png)

Пусто: рабочая папка совпадает с индексом.

### 7. Что вам говорит git diff --staged?

📸 **Скриншот: git diff --staged**

![o4 7](report_img/22.png)

Показывает добавленный `main()`: разницу между индексом и последним коммитом.

### 8. Удалите любое из чисел в массиве в sort.c

Удалила число `7` из массива и сохранила файл.

### 9. Что вам говорит git diff?

📸 **Скриншот: git diff**

![o4 9](report_img/21.png)

Показывает только удалённое число.

### 10. Что вам говорит git diff --staged?

📸 **Скриншот: git diff --staged**

![o4 10](report_img/22.png)

По-прежнему показывает `main()` с полным массивом.

### 11. Объясните, что происходит

У файла две версии: проиндексированная (с полным массивом) и более новая в рабочей папке (без одного числа). `git diff` сравнивает **рабочую папку с индексом**, поэтому показывает только удалённое число. `git diff --staged` сравнивает **индекс с последним коммитом**, поэтому показывает добавление `main()` с полным массивом.

### 12. Запустите git status и обратите внимание, что sort.c присутствует дважды

📸 **Скриншот: git status**

![o4 12](report_img/23.png)

Файл указан дважды: в разделе **Changes to be committed** (проиндексированная версия) и в разделе **Changes not staged for commit** (более новая правка).

### 13. Запустите git restore --staged sort.c, чтобы отменить индексацию изменения

Команда: `git restore --staged sort.c`

### 14. Что вам теперь говорит git status?

📸 **Скриншот: git status**

![o4 14](report_img/24.png)

Файл убран из индекса, но правки в нём сохранились. Теперь `sort.c` указан один раз, в разделе not staged.

### 15. Индексируйте изменение (add) и сделайте коммит

```
git add sort.c
git commit -m "Add main to sort.c"
```

### 16. Как выглядит журнал?

Команда: `git log --oneline --graph`

📸 **Скриншот: git log --oneline --graph**

![o4 16](report_img/25.png)

Новый коммит `Add main to sort.c` находится сверху.

### 17. Добавьте в sort.c в main() printf("hello git\n");

Добавила строку `printf("hello git\n");` перед `return 0;` и сохранила файл.

### 18. Каково содержимое sort.c?

Команда: `type sort.c`

📸 **Скриншот: содержимое sort.c**

![o4 18](report_img/26.png)

В файле есть строка с `printf`.

### 19. Что нам говорит git status?

📸 **Скриншот: git status**

![o4 19](report_img/27.png)

`sort.c` изменён и не проиндексирован.

### 20. Запустите git restore sort.c

Команда: `git restore sort.c`

### 21. Каково содержимое sort.c?

Команда: `type sort.c`

📸 **Скриншот: содержимое sort.c после restore**

![o4 21](report_img/28.png)

Строка `printf` пропала: команда откатила файл к состоянию последнего коммита.

### 22. Что нам говорит git status?

📸 **Скриншот: git status**

![o4 22](report_img/29.png)

Рабочее дерево чистое (working tree clean).

### 23. Запушить на удалённый репо ветку

Команда: `git push`

---

## Ветки и ff-merge

Все действия этого раздела выполнены на ветке `main`.

### 1. Создать файл greeting.txt, проиндексировать и закоммитить с сообщением "Add file greeting.txt"

```
git add greeting.txt
git commit -m "Add file greeting.txt"
```

### 2. Добавить в этот файл слово hello, проиндексировать и закоммитить с текстом "Add content to greeting.txt"

```
git add greeting.txt
git commit -m "Add content to greeting.txt"
```

### 3. Создайте ветку с именем feature/uppercase

Команда: `git branch feature/uppercase`

### 4. Переключитесь на эту ветку

Команда: `git switch feature/uppercase`

### 5. Каков вывод git status?

📸 **Скриншот: git status**

![ff 5]()

`On branch feature/uppercase`, рабочее дерево чистое.

### 6. Отредактируйте greeting.txt, чтобы он содержал приветствие в верхнем регистре (HELLO)

Заменила `hello` на `HELLO` и сохранила файл.

### 7. Добавьте файл greeting.txt и закоммитьте

```
git add greeting.txt
git commit -m "Uppercase greeting"
```

### 8. Каков вывод git branch?

📸 **Скриншот: git branch**

![ff 8](report_img/30.png)

Видны ветки `feature/uppercase` (текущая), `main` и `mybranch`.

### 9. Каков вывод git log --oneline --graph --all

📸 **Скриншот: git log --oneline --graph --all**

![ff 9](report_img/31.png)

Ветка `feature/uppercase` находится на один коммит впереди `main` по прямой линии, без развилки.

### 10. Переключитесь на главную ветку

Команда: `git switch main`

### 11. Используйте cat, чтобы увидеть содержимое файла greeting.txt

Команда: `type greeting.txt` (аналог `cat` в PowerShell)

📸 **Скриншот: содержимое greeting.txt на main**

![ff 11](report_img/32.png)

В файле `hello` строчными, так как изменение находится в другой ветке.

### 12. Сравните ветки

Команда: `git diff main feature/uppercase`

📸 **Скриншот: git diff main feature/uppercase**

![ff 12](report_img/33.png)

Видна замена `hello` на `HELLO`.

### 13. Объедините ветки

Команда: `git merge feature/uppercase`

📸 **Скриншот: git merge (видно Fast-forward)**

![ff 13](report_img/34.png)

Слияние прошло в режиме **Fast-forward**: после создания ветки в `main` не появилось новых коммитов, поэтому Git просто сдвинул указатель `main` вперёд, не создавая отдельного коммита слияния.

### 14. Используйте cat, чтобы увидеть содержимое файла greeting.txt

Команда: `type greeting.txt`

📸 **Скриншот: содержимое greeting.txt после слияния**

![ff 14](report_img/35.png)

Теперь в файле `HELLO`.

### 15. Удалите ветку с заглавными буквами (feature/uppercase)

Команда: `git branch -d feature/uppercase`

### 16. Смержить ветку mybranch в master (git merge)

Команда: `git merge mybranch -m "Merge mybranch"`

📸 **Скриншот: git merge mybranch**

![ff 16]()

Здесь Git создал отдельный коммит слияния (стратегия `ort`), а не fast-forward, потому что ветки разошлись: в каждой были свои коммиты. Конфликтов не было, так как ветки меняли разные файлы.

### 17. Что выводит git log --oneline --graph --all?

📸 **Скриншот: git log --oneline --graph --all**

![ff 17]()

Виден коммит слияния `Merge mybranch` с двумя родителями.

### 18. Запушить изменения ветки master на удалённый репо

Команда: `git push`

### 19. Запушить документ с результатами вашей работы

Этот `README.md` запушен в `main`.

---

# Оценка 5

## Конфликт слияния в file.txt

### 1. Создать ветку branch1, переключиться на неё

Команда: `git switch -c branch1`

### 2. Выполнить команду echo "This is a relevant fact" > file.txt

В PowerShell: `Set-Content file.txt "This is a relevant fact"`

### 3. Закоммитить это изменение

```
git add file.txt
git commit -m "Add relevant fact"
```

### 4. Переключиться на главную ветку и выполнить echo "This is an indispensable truth!" > file.txt

```
git switch main
Set-Content file.txt "This is an indispensable truth!"
```

### 5. Закоммитить изменения в master

```
git add file.txt
git commit -m "Add indispensable truth"
```

### 6. Каков вывод git log --oneline --graph --all

📸 **Скриншот: git log --oneline --graph --all**

![c1 6]()

В каждой ветке свой коммит, граф расходится развилкой.

### 7. Использовать git merge, чтобы смержить ветку branch1 в master

Команда: `git merge branch1`

📸 **Скриншот: git merge branch1 (CONFLICT)**

![c1 7](report_img/38.png)

Git сообщил `CONFLICT (add/add)` и `Automatic merge failed`: в обеих ветках создан один и тот же файл с разным содержимым, и Git не знает, какую версию оставить.

### 8. Что показывает git status?

📸 **Скриншот: git status во время конфликта**

![c1 8](report_img/39.png)

`You have unmerged paths`, файл указан как `both added: file.txt`.

### 9. Посмотреть содержимое file.txt и исправить конфликт

📸 **Скриншот: file.txt с маркерами конфликта**

![c1 9a](report_img/40_1.png)

Маркер `<<<<<<< HEAD` отмечает версию из `main`, `>>>>>>> branch1` отмечает версию из `branch1`, между ними `=======`. В VS Code выбрала вариант «Принять оба изменения» и сохранила файл.

📸 **Скриншот: file.txt после исправления**

![c1 9b](report_img/40_2.png)

Маркеров в файле не осталось.

```
git add file.txt
git commit -m "Resolve conflict in file.txt"
```

### 10. Что показывает git log --oneline --graph?

📸 **Скриншот: git log --oneline --graph**

![c1 10](report_img/41.png)

Появился коммит слияния `Resolve conflict in file.txt` с двумя родителями.

### 11. Запушить изменения

Команда: `git push`

---

## Конфликт слияния в mergesort.py

### 1. Находясь в ветке master создать файл mergesort.py с содержимым из base.py

Создала `mergesort.py` с кодом из `base.py`.

### 2. Проиндексировать файл и закоммитить

```
git add mergesort.py
git commit -m "Add mergesort base"
```

### 3. Создать новую ветку Mergesort-Impl и переключиться на неё

Команда: `git switch -c Mergesort-Impl`

### 4. Содержимое файла mergesort.py заменить на код из righty.py

Заменила всё содержимое файла кодом из `righty.py`.

### 5. Коммитим изменения

```
git add mergesort.py
git commit -m "Mergesort righty"
```

### 6. Переключаемся на master и меняем все содержимое mergesort.py на lefty.py

```
git switch main
```

Заменила всё содержимое файла кодом из `lefty.py`.

### 7. Коммитим изменения

```
git add mergesort.py
git commit -m "Mergesort lefty"
```

### 8. Что показывает git log --oneline --graph?

📸 **Скриншот: git log --oneline --graph --all**

![c2 8](report_img/42.png)

Обе ветки отходят от общего коммита `Add mergesort base`: в `main` коммит `Mergesort lefty`, в `Mergesort-Impl` коммит `Mergesort righty`.

### 9. Что показывает git branch?

📸 **Скриншот: git branch**

![c2 9](report_img/43.png)

### 10. Смержить Mergesort-Impl в master

Команда: `git merge Mergesort-Impl`

📸 **Скриншот: git merge Mergesort-Impl (CONFLICT)**

![c2 10](report_img/44.png)

`CONFLICT (content): Merge conflict in lab9_git/mergesort.py`. Версии отличаются порядком строк в `merge_sort2` и именем переменной в `merge_sort4` (`last` в lefty, `fourth` в righty), поэтому конфликты возникли в нескольких местах файла.

### 11. После исправления всех merge конфликтов запушить в master изменения

📸 **Скриншот: mergesort.py с маркерами конфликта**

![c2 11a](report_img/45_1.png)
![c2 11_a](report_img/45_2.png)

Во всех блоках конфликта выбрала одну и ту же версию, чтобы имена переменных не перемешались.

📸 **Скриншот: mergesort.py после исправления**

![c2 11b](report_img/45_3.png)

Проверила, что файл импортируется без ошибок: `python -c "import mergesort"`.

```
git add mergesort.py
git commit -m "Resolve mergesort conflict"
git push
```

📸 **Скриншот: git log --oneline --graph --all после слияния**

![c2 11c](report_img/46.png)

В графе видны оба коммита слияния: для `file.txt` и для `mergesort.py`.

### 12. Запушить документ с результатами вашей работы

Итоговый `README.md` запушен в `main`. На GitHub опубликованы ветки `main`, `mybranch`, `branch1`, `Mergesort-Impl`.