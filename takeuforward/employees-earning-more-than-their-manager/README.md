# [Employees Earning More Than Their Manager](https://takeuforward.org/practice/sql/employees-earning-more-than-their-manager)

<p>A company wants to identify employees whose salary is higher than their direct manager’s salary to review compensation structure.</p><p><br></p><p>Table: Employees</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║   Type   ║
╠═════════════╬══════════╣
║ employee_id ║   int    ║
║─────────────┼──────────║
║    name     ║ varchar  ║
║─────────────┼──────────║
║   salary    ║   int    ║
║─────────────┼──────────║
║ manager_id  ║   int    ║
╚═════════════╩══════════╝
</pre><ul><li>employee_id is the primary key.</li><li>manager_id refers to another employee.</li><li>The top manager has manager_id = NULL.</li></ul><p><br></p><p>Write an SQL query to return the names of employees whose salary is strictly greater than their manager’s salary. Return the result in any order.</p>

**Example 1**

<p>Input:</p><p><br></p><p>Employees:</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╦══════════╦════════════╗
║ employee_id ║   name   ║  salary  ║ manager_id ║
╠═════════════╬══════════╬══════════╬════════════╣
║      1      ║  Ritesh  ║  90000   ║    NULL    ║
║─────────────┼──────────┼──────────┼────────────║
║      2      ║  Ananya  ║  95000   ║     1      ║
║─────────────┼──────────┼──────────┼────────────║
║      3      ║  Mohit   ║  85000   ║     1      ║
║─────────────┼──────────┼──────────┼────────────║
║      4      ║  Kunal   ║  97000   ║     2      ║
╚═════════════╩══════════╩══════════╩════════════╝
</pre><p><br></p><p>Output:</p><pre class="ql-syntax" spellcheck="false">╔══════════╗
║   name   ║
╠══════════╣
║  Ananya  ║
║──────────║
║  Kunal   ║
╚══════════╝
</pre><p><br></p><p>Explanation:</p><ul><li>Ananya (95000) &gt; Ritesh (90000), included</li><li>Mohit (85000) &lt; Ritesh (90000), excluded</li><li>Kunal (97000) &gt; Ananya (95000), included</li></ul>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [employees-earning-more-than-their-manager.sql](employees-earning-more-than-their-manager.sql) | postgresql | 0.072 | 246 B | 2/2 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
