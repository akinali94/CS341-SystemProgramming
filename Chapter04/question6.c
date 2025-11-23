/*

6. What are some differences between time() and ctime()?

*/

/*
Ans: 
time()
- Returns the current time as a numeric value (seconds since the Unix epoch).
- time() takes a pointer to time_t (or NULL).
- time() does not deal with strings or buffers.

ctime()
- Converts a time_t value (such as from time()) into a human-readable string.
- ctime() takes a pointer to a time_t (cannot be NULL).
- ctime() returns a pointer to a static internal buffer, which:
        is overwritten on every call
        must NOT be freed
        is not thread-safe
*/