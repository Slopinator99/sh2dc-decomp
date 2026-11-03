int Node_Next_Search();

int Node_Current_Search(void) {
    int r = -1;
    int v = Node_Next_Search();

    if (v > 0) {
        r = v - 1;
    }
    return r;
}
