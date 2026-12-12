# [Non-Referred Customers](https://takeuforward.org/practice/sql/non-referred-customers)

<p>A company has a customer referral program, where existing customers can refer new customers to the platform. Each customer record includes the referee_id, which indicates who referred them.</p><p><br></p><p>The company maintains a table named <strong>Customer</strong> to store customer details.</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column Name ║ &nbsp; Type &nbsp; ║
╠═════════════╬══════════╣
║ &nbsp; &nbsp; id &nbsp; &nbsp; &nbsp;║ &nbsp; int &nbsp; &nbsp;║
║─────────────┼──────────║
║ &nbsp; &nbsp;name &nbsp; &nbsp; ║ &nbsp;varchar&nbsp;║
║─────────────┼──────────║
║ referee_id &nbsp;║ &nbsp; int &nbsp; &nbsp;║
╚═════════════╩══════════╝
</pre><p><br></p><ul><li><em>id:</em> A unique identifier (primary key) for the customer table.</li><li><em>name:</em> The name of the customer.</li><li><em>referee_id:</em> The id of the customer who referred them (can be NULL if they were not referred).</li></ul><p><br></p><p>You need to retrieve the names of customers who were <strong>NOT</strong> referred by customer <strong>id = 2</strong>. The output can be in any order.</p><p>The sample output format is in the following example.</p>

**Example 1**

<p>Example 1:</p><p><br></p><p>Customer Table:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔══════════╦══════════╦════════════╗
║ &nbsp; &nbsp;id &nbsp; &nbsp;║ &nbsp; name &nbsp; ║ referee_id ║
╠══════════╬══════════╬════════════╣
║ &nbsp; &nbsp;1 &nbsp; &nbsp; ║ &nbsp;Alice &nbsp; ║ &nbsp; &nbsp;NULL &nbsp; &nbsp;║
║──────────┼──────────┼────────────║
║ &nbsp; &nbsp;2 &nbsp; &nbsp; ║ &nbsp;Daniel &nbsp;║ &nbsp; &nbsp;NULL &nbsp; &nbsp;║
║──────────┼──────────┼────────────║
║ &nbsp; &nbsp;3 &nbsp; &nbsp; ║ &nbsp;James &nbsp; ║ &nbsp; &nbsp; 2 &nbsp; &nbsp; &nbsp;║
║──────────┼──────────┼────────────║
║ &nbsp; &nbsp;4 &nbsp; &nbsp; ║ &nbsp;Sarah &nbsp; ║ &nbsp; &nbsp;NULL &nbsp; &nbsp;║
║──────────┼──────────┼────────────║
║ &nbsp; &nbsp;5 &nbsp; &nbsp; ║ &nbsp;Kevin &nbsp; ║ &nbsp; &nbsp; 1 &nbsp; &nbsp; &nbsp;║
║──────────┼──────────┼────────────║
║ &nbsp; &nbsp;6 &nbsp; &nbsp; ║ &nbsp;Robert &nbsp;║ &nbsp; &nbsp; 2 &nbsp; &nbsp; &nbsp;║
╚══════════╩══════════╩════════════╝
</pre><p><br></p><p>Output:</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔══════════╗
║ &nbsp; name &nbsp; ║
╠══════════╣
║ &nbsp;Alice &nbsp; ║
║──────────║
║ &nbsp;Daniel &nbsp;║
║──────────║
║ &nbsp;Sarah &nbsp; ║
║──────────║
║ &nbsp;Kevin &nbsp; ║
╚══════════╝
</pre><p><br></p><p><strong>Explanation:</strong></p><ul><li>Alice,&nbsp;Daniel,&nbsp;Sarah, and&nbsp;Kevin&nbsp;are included in the output because they were&nbsp;not referred by customer&nbsp;id = 2.</li><li>James&nbsp;and&nbsp;Robert&nbsp;are excluded because they were referred by customer&nbsp;id = 2.</li></ul>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [non-referred-customers.sql](non-referred-customers.sql) | mysql | 0.813 | 861 B | 7/7 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
