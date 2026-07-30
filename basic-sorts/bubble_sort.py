def bubble_sort(lst):
    """Sort a list in place using the bubble sort algorithm.

    Parameters:
    lst (list): The list to sort.

    Returns:
    list: The sorted list.
    """
    length = len(lst)

    for i in range(length - 1):
        swapped = False

        for j in range(length - i - 1):
            if lst[j] > lst[j + 1]:
                lst[j], lst[j + 1] = lst[j + 1], lst[j]
                swapped = True

        if not swapped:
            break

    return lst

if __name__ == "__main__": # Demo 
    example = [4, 2, 8, 10, 5, 7] 
    result = bubble_sort(example) 
    print(result)
