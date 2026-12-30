# Progress

Mark each exercise after you can implement it, test an edge case and explain its time and space costs. Mark a module after completing its files. Each exercise number matches the terminal menu. Exit and runner controls are excluded.

## Modules

- [ ] [01 · C++ foundations](#module-01) (19 exercises)
- [ ] [02 · Pointers and memory management](#module-02) (14 exercises)
- [ ] [03 · STL containers](#module-03) (250 exercises)
- [ ] [04 · STL algorithms and iterators](#module-04) (21 exercises)
- [ ] [05 · Data structures from scratch](#module-05) (185 exercises)
- [ ] [06 · Searching and sorting](#module-06) (18 exercises)
- [ ] [07 · DSA patterns](#module-07) (66 exercises)
- [ ] [08 · Object-oriented programming](#module-08) (15 exercises)
- [ ] [09 · Interview challenges](#module-09) (15 exercises)

<a id="module-01"></a>
## 01 · C++ foundations

### [Types and control flow](01_cpp_foundations/01_types_and_control.cpp)

- [ ] 1. `billInPaise` — Compute the cost in paise of identical items. Inputs are nonnegative. Support totals above 32-bit range.
- [ ] 2. `ticketBand` — Return invalid for a negative age, child below 12, senior from 60 onward, otherwise adult.
- [ ] 3. `countMultiples` — Count positive multiples of 3 or 5 up to and including limit. Count each value once.
- [ ] 4. `badgeRows` — For up to 30 rows, return how many seats each row has. Row one has 1, row two 3, row three 5 and so on. Nonpositive rows give an empty result.

### [Functions, values and references](01_cpp_foundations/02_functions.cpp)

- [ ] 1. `largerGap` — Write a function returning the absolute gap between two small integers.
- [ ] 2. `trialCredit` — Apply a bonus by value. Return the new balance and leave the original unchanged.
- [ ] 3. `redeem` — Deduct a nonnegative cost by reference only if the balance covers it.
- [ ] 4. `orderPair` — Put the smaller value into a and the larger into b. Support two references to the same variable.

### [Arrays and strings](01_cpp_foundations/03_arrays_and_text.cpp)

- [ ] 1. `arrayTotal` — Total length integers in a built-in array. A null address with length zero gives 0.
- [ ] 2. `firstDrop` — Return the first index with a mark lower than its immediate predecessor, or -1.
- [ ] 3. `initials` — Take the first character of each space-separated word. Ignore repeated and leading spaces.
- [ ] 4. `maskCode` — Keep only the last visible characters readable. Replace the rest with #. Treat a negative count as zero.

### [Structures and records](01_cpp_foundations/04_records.cpp)

- [ ] 1. `passed` — A student passes if both marks are at least 40.
- [ ] 2. `award` — Return the name with the higher combined score. Break ties by lexicographically smaller name.
- [ ] 3. `meritList` — Return names with both marks at least 75 in input order, separated by single spaces.

### [Recursion and complexity](01_cpp_foundations/05_recursion_and_cost.cpp)

- [ ] 1. `digitTotal` — Recursively compute the digit sum of a nonnegative integer.
- [ ] 2. `mirrored` — Use recursion to test exact character symmetry, including spaces.
- [ ] 3. `visitCount` — For n records, count visits if every distinct unordered pair is reviewed once. Use 0 &lt;= n &lt;= 100000.
- [ ] 4. `scanCosts` — Give tight worst-case time and auxiliary space for a full scan with a scalar total (total) or copying n integers into a new temporary buffer (buffer). Return two O terms separated by a space.

<a id="module-02"></a>
## 02 · Pointers and memory management

### [Addresses, dereferencing and references](02_pointers_and_memory/01_addresses.cpp)

- [ ] 1. `readPointer` — Read the pointed-to integer. Return -1 for null.
- [ ] 2. `addressOf` — Return the address of the caller-owned integer.
- [ ] 3. `retarget` — Reassign the caller pointer to destination. Do not modify either integer. Allow null.
- [ ] 4. `credit` — Apply a signed adjustment through a reference.

### [Pointer arithmetic and arrays](02_pointers_and_memory/02_pointer_ranges.cpp)

- [ ] 1. `elementAt` — Use pointer arithmetic to read a valid index. Return -1 for any invalid position or null.
- [ ] 2. `spanTotal` — Return the total of a valid half-open range within one array. Never read the end position.
- [ ] 3. `doubleRange` — Double the first length small integers in place. Zero length must leave the array unchanged.

### [Allocation, lifetimes and cleanup](02_pointers_and_memory/03_lifetimes.cpp)

- [ ] 1. `storageKind` — Classify a non-static local int (local) or an int created with new (allocated). Use automatic or dynamic for storage duration.
- [ ] 2. `heapRoundTrip` — Create one int with new, preserve its value, and release the allocation with delete before returning the value.
- [ ] 3. `ownedBuffer` — Practise new[] and delete[] with a temporary buffer filled with value. Return its contents as a vector. For size outside 1..1000 return empty.
- [ ] 4. `aliasState` — A raw pointer aliases a live local integer. Classify it just before scope exit (inside), after that integer dies (outside), or after explicit null assignment (reset). Use live, dangling or null. Never dereference an expired address.

### [Smart pointers and RAII](02_pointers_and_memory/04_smart_pointers.cpp)

- [ ] 1. `transferOwner` — Transfer exclusive ownership into another unique_ptr within the exercise. Return its value or -1 for an empty owner.
- [ ] 2. `observerValue` — Read a live shared object through a weak observer. Return -1 when it expired.
- [ ] 3. `scopeAudit` — Design an RAII guard tracking active resources. Open count guards in a nested scope. Stop before index stopAt if valid. Report live counts immediately before and after the scope ends.

<a id="module-03"></a>
## 03 · STL containers

### [std::array](03_stl_containers/01_array.cpp)

- [ ] 1. `createValues` — Declare and initialise a array&lt;int, 4&gt; containing first, 0, 0, last. Return its contents.
- [ ] 2. `readInput` — Read integers from one line into this container. Keep at most four and pad missing entries with zeros. Return its contents.
- [ ] 3. `visitValues` — Traverse the container in its natural order and report the values.
- [ ] 4. `iteratorWalk` — Use iterators to report values from last to first.
- [ ] 5. `valueAt` — Access a zero-based position. Return -1 if invalid.
- [ ] 6. `replaceAt` — Update the given position and return all values. Ignore invalid positions.
- [ ] 7. `containsValue` — Test membership of target.
- [ ] 8. `frequency` — Count occurrences of target.
- [ ] 9. `extremes` — Report minimum and maximum in that order.
- [ ] 10. `inspect` — Report element count and an empty flag (1 for empty, 0 otherwise).
- [ ] 11. `fillSlots` — Set every slot to value. Keep the fixed extent.
- [ ] 12. `copyAndCompare` — Make a copy of items and compare the copy with other for equality.
- [ ] 13. `operationCost` — Give tight time for n items, as an O term. Queries: index, fill. Assume fixed-size keys and values.

### [std::vector](03_stl_containers/02_vector.cpp)

- [ ] 1. `createValues` — Declare and initialise a vector&lt;int&gt; containing first and last in that order. Return its contents.
- [ ] 2. `readInput` — Read integers from one line into this container. Preserve input order. Return its contents.
- [ ] 3. `visitValues` — Traverse the container in its natural order and report the values.
- [ ] 4. `iteratorWalk` — Use iterators to report values from last to first.
- [ ] 5. `valueAt` — Access a zero-based position. Return -1 if invalid.
- [ ] 6. `replaceAt` — Update the given position and return all values. Ignore invalid positions.
- [ ] 7. `insertAt` — Insert before index, allowing the end position. Ignore invalid positions.
- [ ] 8. `eraseAt` — Erase one item at index. Return the unchanged sequence for an invalid index.
- [ ] 9. `containsValue` — Test membership of target.
- [ ] 10. `frequency` — Count occurrences of target.
- [ ] 11. `extremes` — Report minimum and maximum in that order. Return empty for no data.
- [ ] 12. `inspect` — Report element count and an empty flag (1 for empty, 0 otherwise).
- [ ] 13. `clearValues` — Clear the container and return its final contents.
- [ ] 14. `changeLength` — Resize to a nonnegative length. Fill new entries with -1.
- [ ] 15. `copyAndCompare` — Make a copy of items and compare the copy with other for equality.
- [ ] 16. `runnerUp` — Report the second-largest distinct score as a singleton, or empty if absent.
- [ ] 17. `operationCost` — Give tight time for n items, as an O term. Queries: index, amortized push_back, erase first. Assume fixed-size keys and values.

### [std::string](03_stl_containers/03_string.cpp)

- [ ] 1. `createText` — Create count copies of a single character. Empty symbol or nonpositive count gives empty text.
- [ ] 2. `readLine` — Read a complete line, preserving spaces.
- [ ] 3. `visitText` — Traverse digits and report each as a number. Ignore other characters.
- [ ] 4. `reverseWalk` — Use iterators to report characters from last to first.
- [ ] 5. `insertText` — Insert part before index, including the end position. Ignore invalid positions.
- [ ] 6. `eraseText` — Erase up to length characters starting at index. Ignore invalid starts and nonpositive lengths.
- [ ] 7. `atPosition` — Return the single character at index as a string, or empty for invalid positions.
- [ ] 8. `overwrite` — Replace one character with the first replacement character. Ignore invalid index or empty replacement.
- [ ] 9. `locate` — Report the first start of part or -1. An empty part starts at 0.
- [ ] 10. `countLetter` — Count exact occurrences of a one-character letter.
- [ ] 11. `limits` — For lowercase letters return the smallest followed by the largest, or empty if none.
- [ ] 12. `inspect` — Report length and an empty flag.
- [ ] 13. `clearText` — Clear the string and return its final value.
- [ ] 14. `resizeText` — Resize to a nonnegative length using dots for padding.
- [ ] 15. `copyAndCompare` — Copy text and compare with other for exact equality.
- [ ] 16. `operationCost` — Give tight time for n items, as an O term. Queries: index, worst-case equality. Assume fixed-size keys and values.

### [std::pair and std::tuple](03_stl_containers/04_pair_tuple.cpp)

- [ ] 1. `buildPair` — Create a pair with roll and score. Return the fields in declaration order.
- [ ] 2. `readInput` — Read three integers into a tuple in input order. Return its fields or empty for incomplete input.
- [ ] 3. `unpack` — Extract the three fields and return them in reverse field order.
- [ ] 4. `changeScore` — Change only the second field and return both.
- [ ] 5. `compareRecords` — Copy a. Is the copy lexicographically smaller than b?
- [ ] 6. `inspectRecord` — Report the number of fields, counting repeated values separately.
- [ ] 7. `operationCost` — Give tight time for n items, as an O term. Queries: access one field, copy n fixed pairs. Assume fixed-size keys and values.

### [std::list](03_stl_containers/05_list.cpp)

- [ ] 1. `createValues` — Declare and initialise a list&lt;int&gt; containing first and last in that order. Return its contents.
- [ ] 2. `readInput` — Read integers from one line into this container. Preserve input order. Return its contents.
- [ ] 3. `visitValues` — Traverse the container in its natural order and report the values.
- [ ] 4. `iteratorWalk` — Use iterators to report values from last to first.
- [ ] 5. `valueAt` — Access a zero-based position. Return -1 if invalid.
- [ ] 6. `replaceAt` — Update the given position and return all values. Ignore invalid positions.
- [ ] 7. `insertAt` — Insert before index, allowing the end position. Ignore invalid positions.
- [ ] 8. `eraseAt` — Erase one item at index. Return the unchanged sequence for an invalid index.
- [ ] 9. `containsValue` — Test membership of target.
- [ ] 10. `frequency` — Count occurrences of target.
- [ ] 11. `extremes` — Report minimum and maximum in that order. Return empty for no data.
- [ ] 12. `inspect` — Report element count and an empty flag (1 for empty, 0 otherwise).
- [ ] 13. `clearValues` — Clear the container and return its final contents.
- [ ] 14. `changeLength` — Resize to a nonnegative length. Fill new entries with -1.
- [ ] 15. `copyAndCompare` — Make a copy of items and compare the copy with other for equality.
- [ ] 16. `reverseOrder` — Reverse the list, then report all values.
- [ ] 17. `operationCost` — Give tight time for n items, as an O term. Queries: insert at known iterator, find absent value. Assume fixed-size keys and values.

### [std::forward_list](03_stl_containers/06_forward_list.cpp)

- [ ] 1. `createValues` — Declare and initialise a forward_list&lt;int&gt; containing first and last in that order. Return its contents.
- [ ] 2. `readInput` — Read integers from one line into this container. Preserve input order. Return its contents.
- [ ] 3. `visitValues` — Traverse the container in its natural order and report the values.
- [ ] 4. `iteratorWalk` — Use forward iterators to report values at even indices.
- [ ] 5. `valueAt` — Access a zero-based position. Return -1 if invalid.
- [ ] 6. `replaceAt` — Update the given position and return all values. Ignore invalid positions.
- [ ] 7. `insertAfterIndex` — Insert after the given index. Index -1 denotes before the first item. Ignore other invalid positions.
- [ ] 8. `eraseAfterIndex` — Remove the item following index, where -1 denotes before the first. Ignore positions without a successor.
- [ ] 9. `containsValue` — Test membership of target.
- [ ] 10. `frequency` — Count occurrences of target.
- [ ] 11. `extremes` — Report minimum and maximum in that order. Return empty for no data.
- [ ] 12. `inspect` — Report element count and an empty flag (1 for empty, 0 otherwise). Use the public interface of forward_list, which has no size member.
- [ ] 13. `clearValues` — Clear the container and return its final contents.
- [ ] 14. `changeLength` — Resize to a nonnegative length. Fill new entries with -1.
- [ ] 15. `copyAndCompare` — Make a copy of items and compare the copy with other for equality.
- [ ] 16. `reverseOrder` — Reverse the list, then report all values.
- [ ] 17. `operationCost` — Give tight time for n items, as an O term. Queries: insert_after known position, count all nodes. Assume fixed-size keys and values.

### [std::deque](03_stl_containers/07_deque.cpp)

- [ ] 1. `createValues` — Declare and initialise a deque&lt;int&gt; containing first and last in that order. Return its contents.
- [ ] 2. `readInput` — Read integers from one line into this container. Preserve input order. Return its contents.
- [ ] 3. `visitValues` — Traverse the container in its natural order and report the values.
- [ ] 4. `iteratorWalk` — Use iterators to report values from last to first.
- [ ] 5. `valueAt` — Access a zero-based position. Return -1 if invalid.
- [ ] 6. `replaceAt` — Update the given position and return all values. Ignore invalid positions.
- [ ] 7. `insertAt` — Insert before index, allowing the end position. Ignore invalid positions.
- [ ] 8. `eraseAt` — Erase one item at index. Return the unchanged sequence for an invalid index.
- [ ] 9. `endOperations` — Insert left and right at their respective ends. Remove the front item. Return the remaining sequence.
- [ ] 10. `containsValue` — Test membership of target.
- [ ] 11. `frequency` — Count occurrences of target.
- [ ] 12. `extremes` — Report minimum and maximum in that order. Return empty for no data.
- [ ] 13. `inspect` — Report element count and an empty flag (1 for empty, 0 otherwise).
- [ ] 14. `clearValues` — Clear the container and return its final contents.
- [ ] 15. `changeLength` — Resize to a nonnegative length. Fill new entries with -1.
- [ ] 16. `copyAndCompare` — Make a copy of items and compare the copy with other for equality.
- [ ] 17. `operationCost` — Give tight time for n items, as an O term. Queries: index, insert middle. Assume fixed-size keys and values.

### [std::stack](03_stl_containers/08_stack.cpp)

- [ ] 1. `createAdapter` — Declare an empty stack&lt;int&gt;. Add first and then second. Return removal order.
- [ ] 2. `readInput` — Read all integers in arrival order and return removal order.
- [ ] 3. `drainCopy` — Traverse a copy through the public adapter interface. Report removal order.
- [ ] 4. `insertValue` — Add value, then report removal order.
- [ ] 5. `removeNext` — Remove one item if present. Report the remaining removal order.
- [ ] 6. `peek` — Report top as a singleton, or empty for no items.
- [ ] 7. `updateNext` — Change the next item to value if present. Report removal order.
- [ ] 8. `hasValue` — Check whether target is present using a copy.
- [ ] 9. `occurrences` — Count target on a copy.
- [ ] 10. `limits` — Report minimum and maximum, or empty.
- [ ] 11. `inspect` — Report size and an empty flag.
- [ ] 12. `emptyAdapter` — Remove all items through supported operations. Return final size.
- [ ] 13. `compareCopies` — Compare removal sequences of two copies for equality.
- [ ] 14. `operationCost` — Give tight time for n items, as an O term. Queries: pop, inspect all items. Assume fixed-size keys and values.

### [std::queue](03_stl_containers/09_queue.cpp)

- [ ] 1. `createAdapter` — Declare an empty queue&lt;int&gt;. Add first and then second. Return removal order.
- [ ] 2. `readInput` — Read all integers in arrival order and return removal order.
- [ ] 3. `drainCopy` — Traverse a copy through the public adapter interface. Report removal order.
- [ ] 4. `insertValue` — Add value, then report removal order.
- [ ] 5. `removeNext` — Remove one item if present. Report the remaining removal order.
- [ ] 6. `peek` — Report front and back in that order, or empty for no items.
- [ ] 7. `updateNext` — Change the next item to value if present. Report removal order.
- [ ] 8. `hasValue` — Check whether target is present using a copy.
- [ ] 9. `occurrences` — Count target on a copy.
- [ ] 10. `limits` — Report minimum and maximum, or empty.
- [ ] 11. `inspect` — Report size and an empty flag.
- [ ] 12. `emptyAdapter` — Remove all items through supported operations. Return final size.
- [ ] 13. `compareCopies` — Compare removal sequences of two copies for equality.
- [ ] 14. `operationCost` — Give tight time for n items, as an O term. Queries: pop, inspect all items. Assume fixed-size keys and values.

### [std::priority_queue](03_stl_containers/10_priority_queue.cpp)

- [ ] 1. `createAdapter` — Declare an empty priority_queue&lt;int&gt;. Add first and then second. Return removal order.
- [ ] 2. `readInput` — Read all integers in arrival order and return removal order.
- [ ] 3. `drainCopy` — Traverse a copy through the public adapter interface. Report removal order.
- [ ] 4. `insertValue` — Add value, then report removal order.
- [ ] 5. `removeNext` — Remove one item if present. Report the remaining removal order.
- [ ] 6. `peek` — Report top as a singleton, or empty for no items.
- [ ] 7. `hasValue` — Check whether target is present using a copy.
- [ ] 8. `occurrences` — Count target on a copy.
- [ ] 9. `limits` — Report minimum and maximum, or empty.
- [ ] 10. `inspect` — Report size and an empty flag.
- [ ] 11. `emptyAdapter` — Remove all items through supported operations. Return final size.
- [ ] 12. `compareCopies` — Compare removal sequences of two copies for equality.
- [ ] 13. `operationCost` — Give tight time for n items, as an O term. Queries: top, worst pop comparisons. Assume fixed-size keys and values.

### [std::map](03_stl_containers/11_map.cpp)

- [ ] 1. `createStore` — Declare a map&lt;int, int&gt; with the supplied entry. Report all contents.
- [ ] 2. `readInput` — Read key-value pairs from one line. Keep the first entry per key. Ignore an unmatched final key. Report all contents.
- [ ] 3. `traverse` — Report every entry using a range-based traversal.
- [ ] 4. `iteratorKeys` — Use iterators to report every key, including any repetitions. Return in ascending order.
- [ ] 5. `insertEntry` — Insert the supplied entry. Keep the first entry per key. Report contents.
- [ ] 6. `eraseKey` — Erase all entries for key. Report contents.
- [ ] 7. `lookup` — Report all values for key in insertion order or empty when absent.
- [ ] 8. `updateValues` — Update every mapped value for an existing key. Missing keys stay absent. Return contents.
- [ ] 9. `exists` — Check if the given key exists.
- [ ] 10. `frequency` — Count the entries for key.
- [ ] 11. `keyLimits` — Report smallest and largest key, or empty.
- [ ] 12. `inspect` — Report size and an empty flag.
- [ ] 13. `clearStore` — Clear the container and return its remaining size.
- [ ] 14. `copyAndCompare` — Copy items and test equality with other.
- [ ] 15. `firstAtLeast` — Return the smallest key at least target as a singleton, or empty.
- [ ] 16. `operationCost` — Give tight time for n items, as an O term. Queries: worst find, size. Assume fixed-size keys and values.

### [std::unordered_map](03_stl_containers/12_unordered_map.cpp)

- [ ] 1. `createStore` — Declare a unordered_map&lt;int, int&gt; with the supplied entry. Report all contents.
- [ ] 2. `readInput` — Read key-value pairs from one line. Keep the first entry per key. Ignore an unmatched final key. Report all contents.
- [ ] 3. `traverse` — Report every entry using a range-based traversal.
- [ ] 4. `iteratorKeys` — Use iterators to report every key, including any repetitions. Return in ascending order.
- [ ] 5. `insertEntry` — Insert the supplied entry. Keep the first entry per key. Report contents.
- [ ] 6. `eraseKey` — Erase all entries for key. Report contents.
- [ ] 7. `lookup` — Report all values for key in insertion order or empty when absent.
- [ ] 8. `updateValues` — Update every mapped value for an existing key. Missing keys stay absent. Return contents.
- [ ] 9. `exists` — Check if the given key exists.
- [ ] 10. `frequency` — Count the entries for key.
- [ ] 11. `keyLimits` — Report smallest and largest key, or empty.
- [ ] 12. `inspect` — Report size and an empty flag.
- [ ] 13. `clearStore` — Clear the container and return its remaining size.
- [ ] 14. `copyAndCompare` — Copy items and test equality with other.
- [ ] 15. `operationCost` — Give tight time for n items, as an O term. Queries: average find, worst find. Assume fixed-size keys and values.

### [std::multimap](03_stl_containers/13_multimap.cpp)

- [ ] 1. `createStore` — Declare a multimap&lt;int, int&gt; with the supplied entry. Report all contents.
- [ ] 2. `readInput` — Read key-value pairs from one line. Keep all duplicates. Ignore an unmatched final key. Report all contents.
- [ ] 3. `traverse` — Report every entry using a range-based traversal.
- [ ] 4. `iteratorKeys` — Use iterators to report every key, including any repetitions. Return in ascending order.
- [ ] 5. `insertEntry` — Insert the supplied entry. Keep all duplicates. Report contents.
- [ ] 6. `eraseKey` — Erase all entries for key. Report contents.
- [ ] 7. `lookup` — Report all values for key in insertion order or empty when absent.
- [ ] 8. `updateValues` — Update every mapped value for an existing key. Missing keys stay absent. Return contents.
- [ ] 9. `exists` — Check if the given key exists.
- [ ] 10. `frequency` — Count the entries for key.
- [ ] 11. `keyLimits` — Report smallest and largest key, or empty.
- [ ] 12. `inspect` — Report size and an empty flag.
- [ ] 13. `clearStore` — Clear the container and return its remaining size.
- [ ] 14. `copyAndCompare` — Copy items and test equality with other.
- [ ] 15. `eraseOne` — Erase just the earliest inserted match for key. Report contents.
- [ ] 16. `firstAtLeast` — Return the smallest key at least target as a singleton, or empty.
- [ ] 17. `operationCost` — Give tight time for n items, as an O term. Queries: worst find, size. Assume fixed-size keys and values.

### [std::set](03_stl_containers/14_set.cpp)

- [ ] 1. `createStore` — Declare a set&lt;int&gt; with the supplied entry. Report all contents.
- [ ] 2. `readInput` — Read keys from one line. Keep the first entry per key. Report all contents.
- [ ] 3. `traverse` — Report every entry using a range-based traversal.
- [ ] 4. `iteratorKeys` — Use iterators to report every key, including any repetitions. Return in ascending order.
- [ ] 5. `insertEntry` — Insert the supplied entry. Keep the first entry per key. Report contents.
- [ ] 6. `eraseKey` — Erase all entries for key. Report contents.
- [ ] 7. `lookup` — Report all matches for key or empty when absent.
- [ ] 8. `replaceKey` — Replace one occurrence of oldKey with newKey, respecting uniqueness rules. Ignore absent keys. Report contents.
- [ ] 9. `exists` — Check if the given key exists.
- [ ] 10. `frequency` — Count the entries for key.
- [ ] 11. `keyLimits` — Report smallest and largest key, or empty.
- [ ] 12. `inspect` — Report size and an empty flag.
- [ ] 13. `clearStore` — Clear the container and return its remaining size.
- [ ] 14. `copyAndCompare` — Copy items and test equality with other.
- [ ] 15. `firstAtLeast` — Return the smallest key at least target as a singleton, or empty.
- [ ] 16. `operationCost` — Give tight time for n items, as an O term. Queries: worst find, size. Assume fixed-size keys and values.

### [std::unordered_set](03_stl_containers/15_unordered_set.cpp)

- [ ] 1. `createStore` — Declare a unordered_set&lt;int&gt; with the supplied entry. Report all contents.
- [ ] 2. `readInput` — Read keys from one line. Keep the first entry per key. Report all contents.
- [ ] 3. `traverse` — Report every entry using a range-based traversal.
- [ ] 4. `iteratorKeys` — Use iterators to report every key, including any repetitions. Return in ascending order.
- [ ] 5. `insertEntry` — Insert the supplied entry. Keep the first entry per key. Report contents.
- [ ] 6. `eraseKey` — Erase all entries for key. Report contents.
- [ ] 7. `lookup` — Report all matches for key or empty when absent.
- [ ] 8. `replaceKey` — Replace one occurrence of oldKey with newKey, respecting uniqueness rules. Ignore absent keys. Report contents.
- [ ] 9. `exists` — Check if the given key exists.
- [ ] 10. `frequency` — Count the entries for key.
- [ ] 11. `keyLimits` — Report smallest and largest key, or empty.
- [ ] 12. `inspect` — Report size and an empty flag.
- [ ] 13. `clearStore` — Clear the container and return its remaining size.
- [ ] 14. `copyAndCompare` — Copy items and test equality with other.
- [ ] 15. `operationCost` — Give tight time for n items, as an O term. Queries: average find, worst find. Assume fixed-size keys and values.

### [std::multiset](03_stl_containers/16_multiset.cpp)

- [ ] 1. `createStore` — Declare a multiset&lt;int&gt; with the supplied entry. Report all contents.
- [ ] 2. `readInput` — Read keys from one line. Keep all duplicates. Report all contents.
- [ ] 3. `traverse` — Report every entry using a range-based traversal.
- [ ] 4. `iteratorKeys` — Use iterators to report every key, including any repetitions. Return in ascending order.
- [ ] 5. `insertEntry` — Insert the supplied entry. Keep all duplicates. Report contents.
- [ ] 6. `eraseKey` — Erase all entries for key. Report contents.
- [ ] 7. `lookup` — Report all matches for key or empty when absent.
- [ ] 8. `replaceKey` — Replace one occurrence of oldKey with newKey, respecting uniqueness rules. Ignore absent keys. Report contents.
- [ ] 9. `exists` — Check if the given key exists.
- [ ] 10. `frequency` — Count the entries for key.
- [ ] 11. `keyLimits` — Report smallest and largest key, or empty.
- [ ] 12. `inspect` — Report size and an empty flag.
- [ ] 13. `clearStore` — Clear the container and return its remaining size.
- [ ] 14. `copyAndCompare` — Copy items and test equality with other.
- [ ] 15. `eraseOne` — Erase just the earliest inserted match for key. Report contents.
- [ ] 16. `firstAtLeast` — Return the smallest key at least target as a singleton, or empty.
- [ ] 17. `operationCost` — Give tight time for n items, as an O term. Queries: worst find, size. Assume fixed-size keys and values.

### [Container applications](03_stl_containers/17_applications.cpp)

- [ ] 1. `studentMarks` — Student marks database. Input alternates roll and mark. The last mark for a roll is current. Return it as a singleton or empty if missing.
- [ ] 2. `wordCount` — Word frequency counter. Count exact matches for target among whitespace-separated words. Match case.
- [ ] 3. `contactBook` — Contact book. Input alternates names and phone strings separated by spaces. Return the most recent phone string or empty.
- [ ] 4. `browser` — Browser history. Start on home. A word visits that page, &lt; goes back and &gt; forward. Ignore impossible moves. A new visit discards forward history. Return current page.
- [ ] 5. `schedule` — Task scheduler. Each consecutive pair is an id and urgency. Report ids by decreasing urgency with earlier arrivals first on ties.
- [ ] 6. `inventory` — Inventory. Pairs are item id and stock change. Start at zero. Ignore any change making stock negative. Report positive stock as id, quantity pairs by id.
- [ ] 7. `duplicateBadge` — Duplicate detection. Return the first id encountered for a second time as a singleton, or empty.
- [ ] 8. `leaderboard` — Leaderboard. Pairs are player id and score. Keep each best score. Return ids by score descending then id ascending.
- [ ] 9. `ticketDesk` — Ticket queue. Positive ids join, zero serves the earliest waiting id. Ignore service when empty. Return served ids in order.

<a id="module-04"></a>
## 04 · STL algorithms and iterators

### [Iterator arithmetic and half-open ranges](04_algorithms_and_iterators/01_ranges.cpp)

- [ ] 1. `offsetValue` — Use iterator arithmetic to report the element at offset as a singleton. Return empty for invalid offsets.
- [ ] 2. `extractRange` — Return the half-open range [first,last). Invalid ranges give empty.
- [ ] 3. `reverseRange` — Use std::reverse on the valid half-open range. Leave data unchanged for invalid bounds.
- [ ] 4. `shiftLeft` — Use std::rotate for a left shift of amount positions, allowing multiple laps. Ignore negative amounts.

### [STL queries and totals](04_algorithms_and_iterators/02_queries.cpp)

- [ ] 1. `firstMatch` — Use std::find to return the first matching index, or -1.
- [ ] 2. `howMany` — Use std::count to return the frequency.
- [ ] 3. `firstMinimum` — Use std::min_element to return the first minimum index or -1.
- [ ] 4. `firstMaximum` — Use std::max_element to return the first maximum index or -1.
- [ ] 5. `wideTotal` — Use std::accumulate to produce a 64-bit total.

### [Ordering, comparators and lambdas](04_algorithms_and_iterators/03_ordering.cpp)

- [ ] 1. `ascending` — Use std::sort to report ascending order.
- [ ] 2. `stableRank` — Use std::stable_sort to return original zero-based indices by descending score. Preserve arrival order for ties.
- [ ] 3. `distanceOrder` — Write a named custom comparator. Order small integers by absolute value, then numeric value.
- [ ] 4. `lambdaCount` — Use a lambda that captures limit to count entries strictly above it.
- [ ] 5. `nextArrangement` — Use std::next_permutation. Report the next lexicographic arrangement, wrapping at the end.

### [Sorted range queries](04_algorithms_and_iterators/04_sorted_queries.cpp)

- [ ] 1. `present` — Use std::binary_search to report membership.
- [ ] 2. `firstNotLess` — Use std::lower_bound. Give the first position with value at least key, or size.
- [ ] 3. `firstGreater` — Use std::upper_bound. Give the first position with value above key, or size.
- [ ] 4. `equalBlock` — Return the half-open interval occupied by key. For an absent key report its empty insertion interval.

### [Logical and physical removal](04_algorithms_and_iterators/05_removal.cpp)

- [ ] 1. `collapseRuns` — Use std::unique. Return one value per consecutive run. Keep nonadjacent repetitions.
- [ ] 2. `logicalLength` — Use std::remove. Return the logical length that excludes target.
- [ ] 3. `eraseMatches` — Practise the erase-remove idiom. Return the physically shortened container in original relative order.

<a id="module-05"></a>
## 05 · Data structures from scratch

### [Dynamic array](05_data_structures/01_dynamic_array.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert before index in [0, size]. Return success.
- [ ] 3. `values` — Traverse from the logical first element once. Report all values in order.
- [ ] 4. `at` — Report the indexed value as a singleton or empty if invalid.
- [ ] 5. `findIndex` — Return the first matching index or -1.
- [ ] 6. `update` — Replace the indexed value. Return success.
- [ ] 7. `erase` — Remove the indexed item. Return it as a singleton or empty if invalid.
- [ ] 8. `reverseOrder` — Reverse in place and report the new order.
- [ ] 9. `reserveSpace` — Ensure space for at least capacity elements without changing values. Reject negative capacities. Return success.
- [ ] 10. `size` — Count the current items.
- [ ] 11. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 12. `cost` — Analyse tight worst-case time and auxiliary space for at and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Singly linked list](05_data_structures/02_singly_linked_list.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert before index in [0, size]. Return success.
- [ ] 3. `values` — Traverse from the logical first element once. Report all values in order.
- [ ] 4. `at` — Report the indexed value as a singleton or empty if invalid.
- [ ] 5. `findIndex` — Return the first matching index or -1.
- [ ] 6. `update` — Replace the indexed value. Return success.
- [ ] 7. `erase` — Remove the indexed item. Return it as a singleton or empty if invalid.
- [ ] 8. `reverseOrder` — Reverse in place and report the new order.
- [ ] 9. `size` — Count the current items.
- [ ] 10. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 11. `cost` — Analyse tight worst-case time and auxiliary space for at and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Doubly linked list](05_data_structures/03_doubly_linked_list.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert before index in [0, size]. Return success.
- [ ] 3. `values` — Traverse from the logical first element once. Report all values in order.
- [ ] 4. `at` — Report the indexed value as a singleton or empty if invalid.
- [ ] 5. `findIndex` — Return the first matching index or -1.
- [ ] 6. `update` — Replace the indexed value. Return success.
- [ ] 7. `erase` — Remove the indexed item. Return it as a singleton or empty if invalid.
- [ ] 8. `reverseOrder` — Reverse in place and report the new order.
- [ ] 9. `backward` — Report one traversal from last to first without changing the list.
- [ ] 10. `size` — Count the current items.
- [ ] 11. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 12. `cost` — Analyse tight worst-case time and auxiliary space for at and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Circular singly linked list](05_data_structures/04_circular_linked_list.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert before index in [0, size]. Return success.
- [ ] 3. `values` — Traverse from the logical first element once. Report all values in order.
- [ ] 4. `at` — Report the indexed value as a singleton or empty if invalid.
- [ ] 5. `findIndex` — Return the first matching index or -1.
- [ ] 6. `update` — Replace the indexed value. Return success.
- [ ] 7. `erase` — Remove the indexed item. Return it as a singleton or empty if invalid.
- [ ] 8. `reverseOrder` — Reverse in place and report the new order.
- [ ] 9. `shiftHead` — Advance the logical start by steps positions, allowing multiple laps. Ignore negative steps. Return one lap.
- [ ] 10. `size` — Count the current items.
- [ ] 11. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 12. `cost` — Analyse tight worst-case time and auxiliary space for at and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Stack using an array](05_data_structures/05_array_stack.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this capacity. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `push` — Add a value and report success. Reject a full structure.
- [ ] 3. `top` — View the next item as a singleton without removing it, or empty.
- [ ] 4. `pop` — Remove the next item. Return a singleton or empty if none.
- [ ] 5. `values` — Report all items in removal order without changing the structure.
- [ ] 6. `contains` — Test membership without disturbing removal order.
- [ ] 7. `empty` — Report whether no items remain.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for top and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Stack using linked nodes](05_data_structures/06_linked_stack.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `push` — Add a value and report success.
- [ ] 3. `top` — View the next item as a singleton without removing it, or empty.
- [ ] 4. `pop` — Remove the next item. Return a singleton or empty if none.
- [ ] 5. `values` — Report all items in removal order without changing the structure.
- [ ] 6. `contains` — Test membership without disturbing removal order.
- [ ] 7. `empty` — Report whether no items remain.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for top and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Queue using an array](05_data_structures/07_array_queue.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this capacity. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `enqueue` — Add a value and report success. Reject a full structure.
- [ ] 3. `front` — View the next item as a singleton without removing it, or empty.
- [ ] 4. `dequeue` — Remove the next item. Return a singleton or empty if none.
- [ ] 5. `values` — Report all items in removal order without changing the structure.
- [ ] 6. `contains` — Test membership without disturbing removal order.
- [ ] 7. `empty` — Report whether no items remain.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for front and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Circular queue](05_data_structures/08_circular_queue.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this capacity. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `enqueue` — Add a value and report success. Reject a full structure.
- [ ] 3. `front` — View the next item as a singleton without removing it, or empty.
- [ ] 4. `dequeue` — Remove the next item. Return a singleton or empty if none.
- [ ] 5. `values` — Report all items in removal order without changing the structure.
- [ ] 6. `contains` — Test membership without disturbing removal order.
- [ ] 7. `empty` — Report whether no items remain.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for front and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Queue using linked nodes](05_data_structures/09_linked_queue.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `enqueue` — Add a value and report success.
- [ ] 3. `front` — View the next item as a singleton without removing it, or empty.
- [ ] 4. `dequeue` — Remove the next item. Return a singleton or empty if none.
- [ ] 5. `values` — Report all items in removal order without changing the structure.
- [ ] 6. `contains` — Test membership without disturbing removal order.
- [ ] 7. `empty` — Report whether no items remain.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for front and iterative scan. Return two O terms separated by a space. Exclude returned data.

### [Hash table](05_data_structures/10_hash_table.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this bucket count. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `put` — Store or update a key and report success. Support negative keys and collisions.
- [ ] 3. `get` — Return the mapped value as a singleton or empty.
- [ ] 4. `erase` — Remove an existing key. Report whether it existed.
- [ ] 5. `entries` — Return alternating keys and values in increasing key order.
- [ ] 6. `size` — Count the current keys.
- [ ] 7. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 8. `cost` — Analyse tight worst-case time and auxiliary space for lookup with n colliding keys and read bucket count. Return two O terms separated by a space. Exclude returned data.

### [Min-heap](05_data_structures/11_min_heap.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `push` — Insert one value, including duplicates. Return the new size.
- [ ] 3. `peek` — View the root as a singleton or empty for no data.
- [ ] 4. `extract` — Remove and report the root as a singleton or empty.
- [ ] 5. `contains` — Check for a matching entry.
- [ ] 6. `replaceOne` — Change one matching value and restore heap order. Report success.
- [ ] 7. `priorityOrder` — Report values in extraction order without changing the heap.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for peek and iterative extract without shrinking. Return two O terms separated by a space. Exclude returned data.

### [Max-heap](05_data_structures/12_max_heap.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `push` — Insert one value, including duplicates. Return the new size.
- [ ] 3. `peek` — View the root as a singleton or empty for no data.
- [ ] 4. `extract` — Remove and report the root as a singleton or empty.
- [ ] 5. `contains` — Check for a matching entry.
- [ ] 6. `replaceOne` — Change one matching value and restore heap order. Report success.
- [ ] 7. `priorityOrder` — Report values in extraction order without changing the heap.
- [ ] 8. `size` — Count the current items.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for peek and iterative extract without shrinking. Return two O terms separated by a space. Exclude returned data.

### [Binary tree](05_data_structures/13_binary_tree.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert a unique key. Return false for duplicates.
- [ ] 3. `contains` — Report membership.
- [ ] 4. `inorder` — Report keys in inorder.
- [ ] 5. `levelOrder` — Report levels top down, left to right.
- [ ] 6. `height` — Count levels on the longest root-to-leaf path. Empty height is zero.
- [ ] 7. `erase` — Remove key if present. Report success. Keep the tree complete. Move the last level-order item to the vacated position if needed.
- [ ] 8. `replaceKey` — Change an existing key to an unused one. Preserve the structure rules. Return success.
- [ ] 9. `size` — Count the current nodes.
- [ ] 10. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 11. `cost` — Analyse tight worst-case time and auxiliary space for full traversal with recursion on a complete tree and read root key. Return two O terms separated by a space. Exclude returned data.

### [Binary search tree](05_data_structures/14_binary_search_tree.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert a unique key. Return false for duplicates.
- [ ] 3. `contains` — Report membership.
- [ ] 4. `inorder` — Report keys in inorder.
- [ ] 5. `levelOrder` — Report levels top down, left to right.
- [ ] 6. `height` — Count levels on the longest root-to-leaf path. Empty height is zero.
- [ ] 7. `erase` — Remove key if present. Report success. Preserve strict ordering.
- [ ] 8. `replaceKey` — Change an existing key to an unused one. Preserve the structure rules. Return success.
- [ ] 9. `size` — Count the current nodes.
- [ ] 10. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 11. `cost` — Analyse tight worst-case time and auxiliary space for full traversal with recursion on a chain and read root key. Return two O terms separated by a space. Exclude returned data.

### [Trie](05_data_structures/15_trie.cpp)

- [ ] 1. `initialize` — Create an empty structure or reinitialise an existing one. Return true on success.
- [ ] 2. `insert` — Insert a valid new word. Return false for duplicates and invalid words.
- [ ] 3. `contains` — Report whether a complete word is present.
- [ ] 4. `prefixCount` — Count stored words with the given prefix. Empty prefix matches every word.
- [ ] 5. `erase` — Remove only an exact word and report success. Preserve other words.
- [ ] 6. `words` — List all words in lexicographic order, separated by single spaces.
- [ ] 7. `size` — Count the current stored words.
- [ ] 8. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 9. `cost` — Analyse tight worst-case time and auxiliary space for iterative lookup of n letters and check one terminal flag. Return two O terms separated by a space. Exclude returned data.

### [Graph using an adjacency list](05_data_structures/16_graph_list.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this vertex count. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `addEdge` — Insert a new edge. Return false for invalid endpoints, loops or repeated edges.
- [ ] 3. `adjacent` — Report whether the edge exists. Invalid endpoints give false.
- [ ] 4. `neighbors` — List adjacent vertices in increasing order. Invalid vertices give empty.
- [ ] 5. `removeEdge` — Remove an existing edge and report success.
- [ ] 6. `breadthFirst` — Report BFS order from source, considering smaller neighbor ids first. Invalid sources give empty.
- [ ] 7. `depthFirst` — Report recursive DFS discovery order from source with increasing neighbor ids. Invalid sources give empty.
- [ ] 8. `size` — Count the current edges.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for edge test and scan all possible neighbors in a dense graph. Return two O terms separated by a space. Exclude returned data.

### [Graph using an adjacency matrix](05_data_structures/17_graph_matrix.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this vertex count. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `addEdge` — Insert a new edge. Return false for invalid endpoints, loops or repeated edges.
- [ ] 3. `adjacent` — Report whether the edge exists. Invalid endpoints give false.
- [ ] 4. `neighbors` — List adjacent vertices in increasing order. Invalid vertices give empty.
- [ ] 5. `removeEdge` — Remove an existing edge and report success.
- [ ] 6. `breadthFirst` — Report BFS order from source, considering smaller neighbor ids first. Invalid sources give empty.
- [ ] 7. `depthFirst` — Report recursive DFS discovery order from source with increasing neighbor ids. Invalid sources give empty.
- [ ] 8. `size` — Count the current edges.
- [ ] 9. `clear` — Release owned resources. Return the remaining count. Repeated cleanup must be safe.
- [ ] 10. `cost` — Analyse tight worst-case time and auxiliary space for edge test and scan all possible neighbors in a dense graph. Return two O terms separated by a space. Exclude returned data.

### [Disjoint set union](05_data_structures/18_disjoint_set_union.cpp)

- [ ] 1. `initialize` — Create or reset an empty structure with this element count. Accept 1..10000. Return false without changes for invalid input.
- [ ] 2. `unite` — Join two different components. Return false on invalid ids or no change.
- [ ] 3. `connected` — Test whether two valid ids belong to the same component.
- [ ] 4. `representative` — Report the smallest member of the component as its public label, or -1 for invalid ids.
- [ ] 5. `componentSize` — Return component size, or zero for invalid ids.
- [ ] 6. `members` — List the component in ascending order. Invalid ids give empty.
- [ ] 7. `size` — Report number of components.
- [ ] 8. `clear` — Release all storage. Return remaining component count.
- [ ] 9. `cost` — Return two O terms separated by a space. Give tight time and auxiliary space for iterative lookup on a chain of n elements without compression (chain) and reading a stored component count (count).

<a id="module-06"></a>
## 06 · Searching and sorting

### [Linear Search](06_searching_and_sorting/01_linear_search.cpp)

- [ ] 1. `linearSearch` — Implement linear search. Return the first matching index or -1.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items.

### [Binary Search](06_searching_and_sorting/02_binary_search.cpp)

- [ ] 1. `binarySearch` — Implement binary search. Return the first matching index or -1.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Assume all searches continue until the candidate range is empty.

### [Bubble Sort](06_searching_and_sorting/03_bubble_sort.cpp)

- [ ] 1. `bubbleSort` — Implement bubble sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Assume early exit for sorted input.

### [Selection Sort](06_searching_and_sorting/04_selection_sort.cpp)

- [ ] 1. `selectionSort` — Implement selection sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Use the conventional fixed comparison schedule.

### [Insertion Sort](06_searching_and_sorting/05_insertion_sort.cpp)

- [ ] 1. `insertionSort` — Implement insertion sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items.

### [Merge Sort](06_searching_and_sorting/06_merge_sort.cpp)

- [ ] 1. `mergeSort` — Implement merge sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Assume standard full merging on every level.

### [Quick Sort](06_searching_and_sorting/07_quick_sort.cpp)

- [ ] 1. `quickSort` — Implement quick sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Use distinct keys and ordinary two-way partitioning.

### [Heap Sort](06_searching_and_sorting/08_heap_sort.cpp)

- [ ] 1. `heapSort` — Implement heap sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Use distinct keys and conventional binary heap sort.

### [Counting Sort](06_searching_and_sorting/09_counting_sort.cpp)

- [ ] 1. `countingSort` — Implement counting sort. Return all values in nondecreasing order, preserving duplicates.
- [ ] 2. `timeAnalysis` — State tight running time for worst and best cases on n items. Use k for the key range.

<a id="module-07"></a>
## 07 · DSA patterns

### [Hashing](07_dsa_patterns/01_hashing.cpp)

- [ ] 1. `badgeCounts` — Basic - Report the frequency of each badge in the same order as the input badges.
- [ ] 2. `firstSolo` — Practice - Return the first index whose id occurs exactly once, or -1.
- [ ] 3. `sharedKits` — Interview - Each entry is one kit with a model id. Count how many identical-model pairs can be made across the two labs. Use a kit at most once.

### [Two pointers](07_dsa_patterns/02_two_pointers.cpp)

- [ ] 1. `mirrorBadge` — Basic - Check whether an ASCII badge reads identically in either direction.
- [ ] 2. `twinPass` — Practice - Sorted fares belong to distinct passengers. Return the lexicographically first pair of different increasing indices with exact total budget, or empty.
- [ ] 3. `boatCount` — Interview - Each shuttle carries up to two people within its weight limit. Return the fewest trips for all, or -1 if impossible. Weights and capacity are positive.

### [Fast and slow pointers](07_dsa_patterns/03_fast_and_slow.cpp)

- [ ] 1. `centralStop` — Basic - On a terminating route, return the id of its middle stop. For even lengths choose the later one. Empty gives -1.
- [ ] 2. `loopsForever` — Practice - Does the route revisit a stop?
- [ ] 3. `loopProfile` — Interview - Report the first repeated stop and the number of distinct stops in its loop. Return empty for a terminating route.

### [Sliding window](07_dsa_patterns/04_sliding_window.cpp)

- [ ] 1. `blockTotals` — Basic - Report sums of all full blocks of width consecutive readings in start order. Invalid widths give empty.
- [ ] 2. `quietStretch` — Practice - For nonnegative readings and limit, find the longest consecutive stretch whose total is at most limit.
- [ ] 3. `festivalPass` — Interview - Each character is a band. Return the earliest longest half-open interval containing at most types distinct bands. No valid nonempty interval gives empty.

### [Prefix sums](07_dsa_patterns/05_prefix_sum.cpp)

- [ ] 1. `dailyBalances` — Basic - Starting from zero, report the balance after each signed change.
- [ ] 2. `batchBills` — Practice - Each request is a pair of valid half-open endpoints. Report each interval total in request order.
- [ ] 3. `exactRuns` — Interview - Count all nonempty consecutive stretches with total change exactly goal. Values can be negative.

### [Kadane algorithm](07_dsa_patterns/06_kadane.cpp)

- [ ] 1. `peakGain` — Basic - Return the greatest total gain of a nonempty consecutive period, or zero for empty input.
- [ ] 2. `peakPeriod` — Practice - Return half-open endpoints of the greatest-total nonempty period. Prefer shorter, then earlier. Empty input gives empty.
- [ ] 3. `nightShift` — Interview - Hours form a ring. Return the greatest total across a nonempty consecutive shift of at most one lap. Empty gives zero.

### [Binary search on answers](07_dsa_patterns/07_binary_search_on_answers.cpp)

- [ ] 1. `firstEnough` — Basic - Nondecreasing daily totals are indexed from day 1. Return the first day reaching goal, or -1.
- [ ] 2. `printRate` — Practice - One printer runs at a positive integer pages per hour. Each positive batch starts on a fresh hour and must finish before another starts. Return the least feasible rate, -1 if impossible, 0 for no batches.
- [ ] 3. `courierLimit` — Interview - Positive parcels must travel in their listed order. Each trip takes a consecutive group. Find the smallest weight limit for at most the given number of trips. Return -1 if impossible and 0 for no parcels.

### [Bit manipulation](07_dsa_patterns/08_bit_manipulation.cpp)

- [ ] 1. `isLit` — Basic - Read the zero-based bit from the least significant end. Positions outside 0..29 give false.
- [ ] 2. `lightsChanged` — Practice - Count switches that differ between masks.
- [ ] 3. `oddBadges` — Interview - All badge ids occur exactly twice except two ids that occur once. Return those two in increasing order using constant auxiliary space.

### [Monotonic stack](07_dsa_patterns/09_monotonic_stack.cpp)

- [ ] 1. `nextTaller` — Basic - For each pole, give the index of the nearest strictly taller pole to its right, or -1.
- [ ] 2. `clearRun` — Practice - For each score, count consecutive scores ending there that are all at most the current score.
- [ ] 3. `posterArea` — Interview - Adjacent panels have unit width and nonnegative heights. Find the largest area of a rectangular poster fitting under their top edges, aligned to the baseline.

### [Monotonic queue](07_dsa_patterns/10_monotonic_queue.cpp)

- [ ] 1. `localPeaks` — Basic - Return the maximum of each full consecutive block in order. Invalid widths give empty.
- [ ] 2. `sensorSpread` — Practice - Return each full consecutive block maximum minus minimum. Invalid widths give empty.
- [ ] 3. `stableHours` — Interview - Return the longest consecutive period with maximum minus minimum at most the given nonnegative tolerance.

### [Merge intervals](07_dsa_patterns/11_merge_intervals.cpp)

- [ ] 1. `combineBookings` — Basic - Report the union as disjoint intervals sorted by start. Combine touching intervals.
- [ ] 2. `openHours` — Practice - Report all uncovered intervals within [0,close) in start order. All slots lie within opening hours.
- [ ] 3. `dualCoverage` — Interview - Two teams each publish possibly overlapping duty slots. Report the total time when both teams have at least one person on duty.

### [Top K elements](07_dsa_patterns/12_top_k.cpp)

- [ ] 1. `bestScores` — Basic - Return up to k largest scores in descending order, including repeats.
- [ ] 2. `supportTags` — Practice - Report up to k distinct tags by decreasing frequency. Prefer smaller ids on ties.
- [ ] 3. `liveCutoff` — Interview - After each arriving nonnegative score report the k-th largest seen so far, counting repeats. Report -1 until enough arrive. Here k is positive.

### [Recursion](07_dsa_patterns/13_recursion.cpp)

- [ ] 1. `sumTo` — Basic - Recursively report the total of all positive integers up to n. Use n from 0 to 1000.
- [ ] 2. `intPower` — Practice - Compute an integer power recursively. Exponent ranges from 0 to 20 and results fit signed 64 bits. Define exponent zero to give 1.
- [ ] 3. `parcelDepth` — Interview - A shipment uses balanced square brackets for nested boxes and letters for items. Return maximum nesting depth or -1 for malformed brackets.

### [Backtracking](07_dsa_patterns/14_backtracking.cpp)

- [ ] 1. `badgeStrings` — Basic - List all binary badges of the requested length, in lexical order separated by spaces. Outside 1..10 return empty.
- [ ] 2. `fundingChoices` — Practice - Count subsets of at most 20 positive grants summing to total. Equal amounts at distinct indices are different choices. Include the empty subset.
- [ ] 3. `safeSeats` — Interview - Place n guests on an n by n grid so no two share a row, column or diagonal. Count placements avoiding blocked cells given as row,column pairs. Guests are indistinguishable. Use 1..9.

### [Greedy algorithms](07_dsa_patterns/15_greedy.cpp)

- [ ] 1. `snackCount` — Basic - Buy the largest possible number of different snacks with a nonnegative budget. Each listed item is available once and costs a positive amount.
- [ ] 2. `talks` — Practice - Count the most talks a student can attend in full. Each pair gives start and exclusive end. Talks may touch.
- [ ] 3. `checkpointFuel` — Interview - Each checkpoint allows a forward jump up to its nonnegative reach. Starting at index zero, give the fewest jumps to the last checkpoint, or -1 if unreachable. Zero or one checkpoint needs no jumps.

### [Tree DFS](07_dsa_patterns/16_tree_dfs.cpp)

- [ ] 1. `preorderKeys` — Basic - Report the preorder traversal, left child before right.
- [ ] 2. `routeTotal` — Practice - Is there a root-to-leaf route with keys totalling target?
- [ ] 3. `longestLink` — Interview - Report the greatest number of edges on a simple path between any two nodes. Fewer than two nodes gives zero.

### [Tree BFS](07_dsa_patterns/17_tree_bfs.cpp)

- [ ] 1. `levelKeys` — Basic - Report occupied keys by increasing depth from left to right.
- [ ] 2. `rightOutline` — Practice - Report the rightmost occupied key at each depth.
- [ ] 3. `widestSpan` — Interview - Find the largest inclusive span between the first and last occupied positions at one depth. Count holes inside that span. Empty width is zero.

### [Graph DFS and BFS](07_dsa_patterns/18_graph_dfs_bfs.cpp)

- [ ] 1. `discovery` — Basic - List recursive DFS discovery order from start. Consider smaller neighbors first.
- [ ] 2. `hopCounts` — Practice - Use BFS to report minimum hops from start in vertex order. Report -1 for unreachable vertices.
- [ ] 3. `outage` — Interview - For each vertex in order, report the number of remaining connected components if that one vertex and its incident edges vanish. Use n up to 300.

### [Topological sorting](07_dsa_patterns/19_topological_sort.cpp)

- [ ] 1. `completionPossible` — Basic - Can every unit be completed while respecting all prerequisites?
- [ ] 2. `unitOrder` — Practice - Report the lexicographically smallest valid completion order, or empty if impossible.
- [ ] 3. `graduation` — Interview - Each unit takes its given positive number of days. Any number may run concurrently. Give the earliest completion time for all units or -1 on a cycle. Here n is the number of durations.

### [Shortest paths](07_dsa_patterns/20_shortest_paths.cpp)

- [ ] 1. `nearby` — Basic - For each destination, report the cheapest direct fare from start. Staying at start costs 0. Missing destinations give -1.
- [ ] 2. `cheapest` — Practice - Report the minimum total fare to each vertex from start, allowing transfers. Unreachable vertices give -1.
- [ ] 3. `travelVoucher` — Interview - Travel from 0 to n-1. At most one route can be taken at half price rounded down. Report the minimum cost or -1 if impossible.

### [Union Find](07_dsa_patterns/21_union_find.cpp)

- [ ] 1. `groupCount` — Basic - Report how many groups of mutually connected people remain, including isolated people.
- [ ] 2. `redundantLinks` — Practice - Links arrive in order. Report the zero-based link indices that join already connected endpoints.
- [ ] 3. `campusPairs` — Interview - After each new link, report the number of unordered pairs of people still unable to reach one another. Use n at most 10000.

### [Dynamic programming](07_dsa_patterns/22_dynamic_programming.cpp)

- [ ] 1. `stairRoutes` — Basic - Count ordered routes to an exact height with moves of one or three steps. Count the empty route for height zero. Use 0..60.
- [ ] 2. `quietShifts` — Practice - Shifts occur on consecutive days. Earn the maximum total without working adjacent days. Skipping all shifts is allowed.
- [ ] 3. `labBudget` — Interview - Each project is a pair of positive time and nonnegative credits. Each can be taken once. Maximise credits within hours. Use up to 100 projects and 1000 hours.

<a id="module-08"></a>
## 08 · Object-oriented programming

### [Classes, objects and encapsulation](08_oop/01_objects.cpp)

- [ ] 1. `setMark` — Accept marks from 0 through 100. Leave the previous private mark intact on failure. Report success.
- [ ] 2. `mark` — Read the private mark without changing the object. New objects start at zero.
- [ ] 3. `gap` — Report the absolute mark difference between two independent Grade objects.

### [Constructors and destructors](08_oop/02_lifetime.cpp)

- [ ] 1. `Pass` — On construction append + followed by the id to the supplied log. The referenced log outlives the pass. Store access to it for the lifetime exercise.
- [ ] 2. `~Pass` — On destruction append - followed by the id to the same log. Observe nested scopes.

### [Function and operator overloading](08_oop/03_overloads.cpp)

- [ ] 1. `price` — Implement the one-argument price overload. A printed page costs 3 units. Nonpositive page counts cost zero.
- [ ] 2. `price (with cover)` — Implement the price overload taking a cover flag. A cover adds 5 units to a nonempty order.
- [ ] 3. `operator+` — Overload + to return a new displacement with combined coordinates. Keep operands unchanged.
- [ ] 4. `operator==` — Overload == for coordinate equality.

### [Abstraction, inheritance and virtual dispatch](08_oop/04_interfaces.cpp)

- [ ] 1. `Local::fare` — Implement the Local override. A nonempty ride costs 6 units plus 2 per stop. Zero stops costs zero.
- [ ] 2. `Express::fare` — Implement the Express override. Pay 5 units per stop, with a 12 unit minimum on a nonempty ride.
- [ ] 3. `quoteTrip` — Use the abstract interface to quote a trip for a group of passengers. Fare is per person. Use runtime polymorphism.

### [Shallow and deep copying](08_oop/05_copying.cpp)

- [ ] 1. `ReadingView` — Define a shallow copy constructor for a non-owning view. Preserve the original target, including a null view.
- [ ] 2. `Reading` — Define a deep copy constructor. A nonempty copy must own an independent integer of equal value. Preserve empty state.
- [ ] 3. `operator=` — Define deep copy assignment. Handle self-assignment, replacement and assignment from an empty owner.

<a id="module-09"></a>
## 09 · Interview challenges

### [Easy interview challenges](09_interview_challenges/01_easy.cpp)

- [ ] 1. `lostStamp` — A booklet has spaces numbered 0 through n. Its n entries are distinct valid numbers. Report the missing number.
- [ ] 2. `tillAlarm` — A till starts at zero. Return the first index after which its balance is negative, or -1.
- [ ] 3. `badgeMatch` — Two lowercase badges are equivalent when they contain the same letters with the same multiplicities. Decide equivalence.
- [ ] 4. `rainReport` — Return the earliest start and length of the longest uninterrupted spell of positive readings. Return empty if never positive.
- [ ] 5. `libraryDesk` — Return the highest combined price of exactly two distinct books that fit the cash limit. Return -1 if impossible. Prices and cash are nonnegative.

### [Medium interview challenges](09_interview_challenges/02_medium.cpp)

- [ ] 1. `campusGates` — Visits are consecutive pairs of arrival and departure times, in arbitrary order. Each visitor occupies one seat until departure. A departure frees the seat immediately. Give the fewest seats required.
- [ ] 2. `messageCut` — Return the shortest consecutive piece of text containing all letters of needed with their multiplicities. Prefer the earliest start. Give empty for no match or an empty request.
- [ ] 3. `festivalBudget` — Houses stand in a circle. Select houses of greatest total sponsorship without selecting neighbors. You may select none. A single house is allowed.
- [ ] 4. `radioTowers` — Towers 0 through n-1 have undirected cables given in pairs. A technician may reconnect both ends of an existing cable in one move. Report the fewest moves to connect all towers, or -1 if impossible. Use n &gt;= 1.
- [ ] 5. `lockerCode` — Delete exactly removals digits, preserving the order of the rest. Return the smallest possible number as text without leading zeros. Empty means 0. The count is between zero and the length.
- [ ] 6. `routeStamp` — A route log has signed changes. Return the length of the longest consecutive part totalling target. Return 0 if absent.

### [Hard interview challenges](09_interview_challenges/03_hard.cpp)

- [ ] 1. `archiveSplit` — Split up to 100000 positive document sizes into exactly boxes nonempty consecutive groups. Minimise the largest group total. Use sizes up to 1000000000. Return -1 if impossible. Empty input with zero boxes costs zero.
- [ ] 2. `campusFlood` — A square campus has elevations in row-major order. At integer time t, cells with elevation at most t are accessible. Move through side neighbors. Return the first nonnegative time at which opposite top-left and bottom-right corners connect. Use side from 1 to 300.
- [ ] 3. `roofGarden` — A row of unit-width columns has nonnegative heights. Water drains freely off both ends. Report the total water retained after heavy rain. Up to 100000 heights of at most 1000000000.
- [ ] 4. `workshopPlan` — Offers are triples of start, exclusive end, reward. Choose at most limit nonoverlapping offers for the greatest total reward. Adjacent offers are allowed. Use up to 10000 offers and limit up to 30. Rewards are nonnegative.
