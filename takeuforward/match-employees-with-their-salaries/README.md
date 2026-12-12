# [Match Employees With Their Salaries](https://takeuforward.org/practice/sql/match-employees-with-their-salaries)

<p>A company stores employee details and salary information in two separate tables.</p><p>Only employees who have a corresponding salary record should appear in the final report.</p><p><br></p><p>Table: Employees</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║   Type   ║
╠═════════════╬══════════╣
║ employee_id ║   int    ║
║─────────────┼──────────║
║    name     ║ varchar  ║
╚═════════════╩══════════╝
</pre><ul><li>employee_id is the primary key.</li><li>Each row represents one employee.</li></ul><p><br></p><p>Table: Salaries</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║   Type   ║
╠═════════════╬══════════╣
║ employee_id ║   int    ║
║─────────────┼──────────║
║   salary    ║   int    ║
╚═════════════╩══════════╝
</pre><ul><li>employee_id is the primary key.</li><li>Each row represents a salary record.</li></ul><p><br></p><p>Write an SQL query using ONLY IMPLICIT JOIN syntax to return employees who have salary records.</p><p>Return:</p><ul><li>employee_id</li><li>name</li><li>salary</li></ul><p>The result can be returned in any order.</p><p><br></p>

**Example 1**

<p>Input:</p><p><br></p><p>Employees:</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ employee_id ║   name   ║
╠═════════════╬══════════╣
║      1      ║  Aarav   ║
║─────────────┼──────────║
║      2      ║   Neha   ║
║─────────────┼──────────║
║      3      ║  Rohan   ║
╚═════════════╩══════════╝
</pre><p><br></p><p>Salaries:</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ employee_id ║  salary  ║
╠═════════════╬══════════╣
║      1      ║  50000   ║
║─────────────┼──────────║
║      3      ║  60000   ║
╚═════════════╩══════════╝
</pre><p><br></p><p>Output:</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╦══════════╗
║ employee_id ║   name   ║  salary  ║
╠═════════════╬══════════╬══════════╣
║      1      ║  Aarav   ║  50000   ║
║─────────────┼──────────┼──────────║
║      3      ║  Rohan   ║  60000   ║
╚═════════════╩══════════╩══════════╝
</pre><p><br></p><p>Explanation:</p><p>Neha has no salary record, so she is excluded.</p><p>Only rows where employee_id matches in both tables are returned.</p>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [match-employees-with-their-salaries.sql](match-employees-with-their-salaries.sql) | postgresql | 0.074 | 246 B | 2/2 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
