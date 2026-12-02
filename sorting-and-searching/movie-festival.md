# Issues causes during writing code

The custom sort function should only return `true` when lhs is actually < rhs, it must not return true when both are equal. Otherwise it will cause errors like segmentation fault, as the function will get confused (Because on comparision of two equal elements, it will think that the order is always wrong).
