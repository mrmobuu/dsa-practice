# [Big Countries](https://takeuforward.org/practice/sql/big-countries)

<p>A global research organisation is analysing big countries based on either their land area or population size.&nbsp;</p><p><br></p><p>Your task is to identify and retrieve big countries based on some criteria. The company maintains a table named <strong>World</strong>, which stores data about different countries.</p><p><br></p><pre class="ql-syntax" spellcheck="false">╔═════════════╦══════════╗
║ Column name ║ &nbsp; Type &nbsp; ║
╠═════════════╬══════════╣
║ &nbsp; &nbsp;name &nbsp; &nbsp; ║ varchar &nbsp;║
║─────────────┼──────────║
║ &nbsp;continent &nbsp;║ varchar &nbsp;║
║─────────────┼──────────║
║ &nbsp; &nbsp;area &nbsp; &nbsp; ║ &nbsp; int &nbsp; &nbsp;║
║─────────────┼──────────║
║ population &nbsp;║ &nbsp; int &nbsp; &nbsp;║
║─────────────┼──────────║
║ &nbsp; &nbsp; gdp &nbsp; &nbsp; ║ &nbsp;bigint &nbsp;║
╚═════════════╩══════════╝
</pre><p><br></p><p><br></p><ul><li>name: The name of the country, which is the primary key.</li><li>continent: The continent to which the country belongs.</li><li>area: The total land area of the country (in square kilometers).</li><li>population: The total population of the country.</li><li>gdp: The gross domestic product (GDP) of the country.&nbsp;</li></ul><p><br></p><p>A country is classified as big countries/ large nations if:</p><ul><li>It has an area of at least 3,000,000 km², OR</li><li>It has a population of at least 25,000,000.</li></ul><p><br></p><p>You need to return the name, population, and area of these big countries. The result can be returned in any order.</p>

**Example 1**

<p>Example:</p><p><br></p><p>Input: World Table</p><pre class="ql-syntax" spellcheck="false">╔═══════════╦════════════════╦══════════╦════════════╦══════════════╗
║ &nbsp; name &nbsp; &nbsp;║ &nbsp; continent &nbsp; &nbsp;║ &nbsp; area &nbsp; ║ population ║ &nbsp; &nbsp; gdp &nbsp; &nbsp; &nbsp;║
╠═══════════╬════════════════╬══════════╬════════════╬══════════════╣
║ Greenland ║ North America &nbsp;║ &nbsp;652230 &nbsp;║ &nbsp;25500100 &nbsp;║ 20343000000 &nbsp;║
║───────────┼────────────────┼──────────┼────────────┼──────────────║
║ &nbsp;Iceland &nbsp;║ &nbsp; &nbsp; Europe &nbsp; &nbsp; ║ &nbsp;28748 &nbsp; ║ &nbsp;2831741 &nbsp; ║ 12960000000 &nbsp;║
║───────────┼────────────────┼──────────┼────────────┼──────────────║
║ &nbsp;Brazil &nbsp; ║ South America &nbsp;║ 2381741 &nbsp;║ &nbsp;37100000 &nbsp;║ 188681000000 ║
║───────────┼────────────────┼──────────┼────────────┼──────────────║
║ &nbsp; Fiji &nbsp; &nbsp;║ &nbsp; &nbsp;Oceania &nbsp; &nbsp; ║ &nbsp; 468 &nbsp; &nbsp;║ &nbsp; 78115 &nbsp; &nbsp;║ &nbsp;3712000000 &nbsp;║
║───────────┼────────────────┼──────────┼────────────┼──────────────║
║ &nbsp; Nepal &nbsp; ║ &nbsp; &nbsp; &nbsp;Asia &nbsp; &nbsp; &nbsp;║ 1246700 &nbsp;║ &nbsp;20609294 &nbsp;║ 100990000000 ║
╚═══════════╩════════════════╩══════════╩════════════╩══════════════╝
</pre><p><br></p><p>Output:</p><pre class="ql-syntax" spellcheck="false">╔═══════════╦════════════╦══════════╗
║ &nbsp; name &nbsp; &nbsp;║ population ║ &nbsp; area &nbsp; ║
╠═══════════╬════════════╬══════════╣
║ Greenland ║ &nbsp;25500100 &nbsp;║ &nbsp;652230 &nbsp;║
║───────────┼────────────┼──────────║
║ &nbsp; Brazil &nbsp;║ &nbsp;37100000 &nbsp;║ 2381741 &nbsp;║
╚═══════════╩════════════╩══════════╝
</pre><p><br></p><p><br></p><p>Explanation:</p><p><br></p><p>Greenland - Has a population of 25,500,100 (≥ 25M), so it's included.</p><p>Brazil - Has a population of 37,100,000 (≥ 25M), so it's included.</p><p>Iceland - Has area = 28,748 km² and population = 2,831,741, so it's excluded.</p><p>Fiji - Has area = 468 km² and population = 78,115, so it's excluded.</p><p>Nepal - Has area = 1,246,700 km² and population = 20,609,294 (both less than required), so it's excluded.</p>

---

## My solutions

<!-- solvelogs:solutions:start -->
| Solution | Language | Runtime | Memory | Tests passed | Saved |
|---|---|---|---|---|---|
| [big-countries.sql](big-countries.sql) | postgresql | 0.187 | 615 B | 5/5 | 2026-12-12 |
<!-- solvelogs:solutions:end -->
