# [Odd Non-Boring Movies](https://takeuforward.org/practice/sql/odd-non-boring-movies)

<p>A movie streaming platform maintains a database of movies. The content curation team wants to feature movies that are more engaging and unique.</p><p>The company maintains a <strong>Cinema</strong> table that contains:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║   Type   ║
╠═════════════╬══════════╣
║     id      ║   int    ║
║─────────────┼──────────║
║    movie    ║ varchar  ║
║─────────────┼──────────║
║ description ║ varchar  ║
║─────────────┼──────────║
║   rating    ║  float   ║
╚═════════════╩══════════╝
</pre><p><br></p><ul><li>id: A unique (primary key) integer representing each movie.</li><li>movie: The title of the movie.</li><li>description: A short summary or keyword describing the movie.</li><li>rating: A float (2 decimal places) from 0 to 10 indicating the movie's rating.</li></ul><p><br></p><p>The task is to:</p><ol><li>Filter movies where the id is an odd number.</li><li>Exclude any movie where the description is exactly 'boring'.</li><li>Sort the results by rating in descending order.</li></ol><p><br></p><p>The sample output format is in the following example.</p>

**Example 1**

<p><strong>Input:</strong></p><p><br></p><p>Cinema Table:</p><pre class="ql-syntax" spellcheck="false">╔══════════╦══════════════╦═════════════╦══════════╗
║    id    ║    movie     ║ description ║  rating  ║
╠══════════╬══════════════╬═════════════╬══════════╣
║    1     ║ Galaxy Raid  ║  great 3D   ║   8.9    ║
║──────────┼──────────────┼─────────────┼──────────║
║    2     ║ Future Code  ║   fiction   ║   8.5    ║
║──────────┼──────────────┼─────────────┼──────────║
║    3     ║  Old Times   ║   boring    ║   6.2    ║
║──────────┼──────────────┼─────────────┼──────────║
║    4     ║ Winter Dream ║   Fantacy   ║   8.6    ║
║──────────┼──────────────┼─────────────┼──────────║
║    5     ║ Silent Echo  ║ Interesting ║   9.1    ║
╚══════════╩══════════════╩═════════════╩══════════╝
</pre><p><br></p><p><strong>Output:</strong></p><pre class="ql-syntax" spellcheck="false">╔══════════╦═════════════╦═════════════╦══════════╗
║    id    ║    movie    ║ description ║  rating  ║
╠══════════╬═════════════╬═════════════╬══════════╣
║    5     ║ Silent Echo ║ Interesting ║   9.1    ║
║──────────┼─────────────┼─────────────┼──────────║
║    1     ║ Galaxy Raid ║  great 3D   ║   8.9    ║
╚══════════╩═════════════╩═════════════╩══════════╝
</pre><p><br></p><p><strong>Explanation:</strong></p><ul><li>ID 1 (Galaxy Raid) - Odd ID, description is not 'boring' → Included</li><li>ID 3 (Old Times) - Odd ID, but description is 'boring' → Excluded</li><li>ID 5 (Silent Echo) - Odd ID, description is not 'boring' → Included</li><li>ID 2, 4 - Even IDs → Excluded</li></ul>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [odd-non-boring-movies.sql](odd-non-boring-movies.sql) | mysql | 0.885 | 984 B | 8/8 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
