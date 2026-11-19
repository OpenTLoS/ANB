void EntryCompare(const void *arg0, const void *arg1) {
    Str_CompareIgnoreCase(*(const char **) arg0, *(const char **) arg1);
}
