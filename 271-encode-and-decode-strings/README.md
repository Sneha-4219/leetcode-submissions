<h2><a href="https://leetcode.com/problems/encode-and-decode-strings/">Encode and Decode Strings</a></h2> <img src='https://img.shields.io/badge/Difficulty-Medium-orange' alt='Difficulty: Medium' /><hr><p>Design an algorithm to encode <strong>a list of strings</strong> to <strong>a string</strong>. The <strong>encoded string</strong> is then sent over the network and is <strong>decoded</strong> back to the <strong>original list</strong> of strings.</p>

<p><strong>Machine 1 (sender)</strong> has the function:</p>

<pre>
String encode(List&lt;String&gt; strs) {
    // ... your code
    return encoded_string;
}
</pre>

<p><strong>Machine 2 (receiver)</strong> has the function:</p>

<pre>
List&lt;String&gt; decode(String encoded_string) {
    // ... your code
    return decoded_strs;
}
</pre>

<p>So <strong>Machine 1</strong> does:</p>

<pre>
String encoded_string = encode(strs);
</pre>

<p>And <strong>Machine 2</strong> does:</p>

<pre>
List&lt;String&gt; decoded_strs = decode(encoded_string);
</pre>

<p><code>decoded_strs</code> in Machine 2 should be the <strong>same</strong> as the input <code>strs</code> in Machine 1.</p>

<p>Implement the <code>encode</code> and <code>decode</code> methods.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input</strong>
strs = ["Hello", "World"]

<strong>Output</strong>
["Hello", "World"]

<strong>Explanation</strong>
One possible encoding is "5#Hello5#World", where each length tells the receiver how many characters to read after '#'. Any format that recovers the original list is valid.
</pre>

<p>&nbsp;</p>
<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input</strong>
strs = [""]

<strong>Output</strong>
[""]
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
    <li>0 &le; strs.length &lt; 100</li>
    <li>0 &le; strs[i].length &lt; 200</li>
    <li>strs[i] contains any possible characters out of 256 valid ASCII characters.</li>
</ul>

<p><strong>Follow-up:</strong> Could you write a generalized algorithm to work on any possible set of characters?</p>