# [Low Bonus Employees](https://takeuforward.org/practice/sql/low-bonus-employees)

<p>A company maintains an employee database where each employee may receive a performance bonus.</p><p>The company wants to identify employees whose bonus is less than a particular amount or those who have not received any bonus at all. Your task is to fetch the employee names and their respective bonuses from the system. The company maintains two tables:</p><p><br></p><p><strong>Employee</strong> table, which contains:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║ &nbsp; Type &nbsp; ║
╠═════════════╬══════════╣
║ &nbsp; &nbsp;empId &nbsp; &nbsp;║ &nbsp; int &nbsp; &nbsp;║
║─────────────┼──────────║
║ &nbsp; &nbsp;name &nbsp; &nbsp; ║ varchar &nbsp;║
║─────────────┼──────────║
║ supervisor &nbsp;║ &nbsp; int &nbsp; &nbsp;║
║─────────────┼──────────║
║ &nbsp; salary &nbsp; &nbsp;║ &nbsp; int &nbsp; &nbsp;║
╚═════════════╩══════════╝
</pre><p><br></p><ul><li><em>empId</em>: A unique identifier (primary key) for each employee.</li><li><em>name</em>: The employee’s name.</li><li><em>supervisor</em>: The ID of their manager.</li><li><em>salary</em>: The employee's salary.</li></ul><p><br></p><p><strong>Bonus</strong> table, which contains:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column name ║ &nbsp; Type &nbsp; ║
╠═════════════╬══════════╣
║ &nbsp; &nbsp;empId &nbsp; &nbsp;║ &nbsp; int &nbsp; &nbsp;║
║─────────────┼──────────║
║ &nbsp; &nbsp;bonus &nbsp; &nbsp;║ &nbsp; int &nbsp; &nbsp;║
╚═════════════╩══════════╝
</pre><p><br></p><ul><li><em>empId</em>: A reference (foreign key) to the empId in the Employee table.</li><li><em>bonus</em>: The bonus amount the employee received.</li></ul><p><br></p><p>Some employees may not have received a bonus, meaning they do not have a corresponding entry in the Bonus table.</p><p><br></p><p>Write an SQL query to retrieve the name of each employee along with their bonus amount. If an employee has not received a bonus, display NULL for the bonus.</p><p>Only include employees whose bonus is less than 1000 or who have not received any bonus.</p><p><br></p><p>The result should be returned in <strong>any order</strong>.</p>

**Example 1**

<p>Example:</p><p><br></p><p>Input:</p><p>Employee Table:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔══════════╦══════════╦════════════╦══════════╗
║ &nbsp;empId &nbsp; ║ &nbsp; name &nbsp; ║ supervisor ║ &nbsp;salary &nbsp;║
╠══════════╬══════════╬════════════╬══════════╣
║ &nbsp; &nbsp;3 &nbsp; &nbsp; ║ &nbsp;Ethan &nbsp; ║ &nbsp; &nbsp;Null &nbsp; &nbsp;║ &nbsp; 4000 &nbsp; ║
║──────────┼──────────┼────────────┼──────────║
║ &nbsp; &nbsp;1 &nbsp; &nbsp; ║ Sophia &nbsp; ║ &nbsp; &nbsp; 3 &nbsp; &nbsp; &nbsp;║ &nbsp; 1000 &nbsp; ║
║──────────┼──────────┼────────────┼──────────║
║ &nbsp; &nbsp;2 &nbsp; &nbsp; ║ &nbsp; Liam &nbsp; ║ &nbsp; &nbsp; 3 &nbsp; &nbsp; &nbsp;║ &nbsp; 2000 &nbsp; ║
║──────────┼──────────┼────────────┼──────────║
║ &nbsp; &nbsp;4 &nbsp; &nbsp; ║ &nbsp;Olivia &nbsp;║ &nbsp; &nbsp; 3 &nbsp; &nbsp; &nbsp;║ &nbsp; 3000 &nbsp; ║
╚══════════╩══════════╩════════════╩══════════╝
</pre><p><br></p><p>Bonus Table:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔══════════╦══════════╗
║ &nbsp;empId &nbsp; ║ &nbsp;bonus &nbsp; ║
╠══════════╬══════════╣
║ &nbsp; &nbsp;2 &nbsp; &nbsp; ║ &nbsp; 500 &nbsp; &nbsp;║
║──────────┼──────────║
║ &nbsp; &nbsp;4 &nbsp; &nbsp; ║ &nbsp; 2000 &nbsp; ║
╚══════════╩══════════╝
</pre><p><br></p><p>Output:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔══════════╦══════════╗
║ &nbsp; name &nbsp; ║ &nbsp;bonus &nbsp; ║
╠══════════╬══════════╣
║ &nbsp;Ethan &nbsp; ║ &nbsp; Null &nbsp; ║
║──────────┼──────────║
║ &nbsp;Sophia &nbsp;║ &nbsp; Null &nbsp; ║
║──────────┼──────────║
║ &nbsp; Liam &nbsp; ║ &nbsp; 500 &nbsp; &nbsp;║
╚══════════╩══════════╝
</pre>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [low-bonus-employees.sql](low-bonus-employees.sql) | mysql | 1.249 | 861 B | 7/7 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
