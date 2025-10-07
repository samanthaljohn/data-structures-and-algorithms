def insertion_sort(lst):
    """
     A basic insertion sorting algorithm.

    Parameters:
    lst (list): A list to be sorted

    Returns:
    lst list: A sorted list
    """
    length = len(lst)
    for i in range(1, length):
        item = lst[i]
        j = i - 1
        while j >= 0 and item < lst[j]:
            if item < lst[j]:
                lst[j + 1] = lst[j]
            j-=1
        lst[j+1] = item
    return lst

if __name__ == "__main__":
    #Demo:
    example = [10, 4, 7, 1, 3, 6]
    sorted = insertion_sort(example)
    print(insertion_sort(example))
