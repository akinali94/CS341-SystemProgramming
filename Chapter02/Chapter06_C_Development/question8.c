/*
8. What does a non-fast-forward error git push reject mean? What is the most common way of dealing with
this?
*/

/*

Ans:
A non-fast-forward error means:
    -the remote branch has commits you don’t have locally
    -pushing would overwrite remote history
    -therefore Git rejects it

Most common solution:
    Pull the remote changes:
git pull

    or better:
git pull --rebase

    Resolve any merge/rebase conflicts.
    Push again:
git push

*/
