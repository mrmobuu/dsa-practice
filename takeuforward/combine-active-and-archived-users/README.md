# [Combine Active and Archived Users](https://takeuforward.org/practice/sql/combine-active-and-archived-users)

<p>A platform stores user information in two separate tables:</p><ul><li>One for currently active users</li><li>One for archived users</li></ul><p>To generate a consolidated report, the company wants a unique list of all user IDs that have ever existed on the platform.</p><p><br></p><p>ActiveUsers </p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║   Type   ║
╠═════════════╬══════════╣
║   user_id   ║   int    ║
╚═════════════╩══════════╝
</pre><ul><li>user_id is the primary key.</li></ul><p><br></p><p>ArchivedUsers</p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║   Type   ║
╠═════════════╬══════════╣
║   user_id   ║   int    ║
╚═════════════╩══════════╝
</pre><ul><li>user_id is the primary key.</li><li>Some users may appear in both tables.</li></ul><p><br></p><p>Write an SQL query to return all unique user_ids that appear in either ActiveUsers or ArchivedUsers. Return the result in any order.</p><p><br></p>

**Example 1**

<p>Input:</p><p><br></p><p>ActiveUsers:</p><pre class="ql-syntax" spellcheck="false">╔══════════╗
║ user_id  ║
╠══════════╣
║    1     ║
║──────────║
║    2     ║
║──────────║
║    3     ║
╚══════════╝
</pre><p><br></p><p>ArchivedUsers:</p><pre class="ql-syntax" spellcheck="false">╔══════════╗
║ user_id  ║
╠══════════╣
║    3     ║
║──────────║
║    4     ║
║──────────║
║    5     ║
╚══════════╝
</pre><p><br></p><p>Output:</p><pre class="ql-syntax" spellcheck="false">╔══════════╗
║ user_id  ║
╠══════════╣
║    1     ║
║──────────║
║    2     ║
║──────────║
║    3     ║
║──────────║
║    4     ║
║──────────║
║    5     ║
╚══════════╝
</pre><p><br></p><p>Explanation</p><p>User 3 appears in both tables but is shown only once in the result.</p>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [combine-active-and-archived-users.sql](combine-active-and-archived-users.sql) | mysql | 1.908 | 984 B | 8/8 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
