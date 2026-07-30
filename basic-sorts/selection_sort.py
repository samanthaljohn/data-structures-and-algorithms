def selection_sort(lst):
    length = len(lst)
    for i in range(length - 1):
        for j in range(i + 1, length)
        while j >= 0 and item < lst[j]:
            if item < lst[j]:
                lst[j + 1] = lst[j]
            j-=1
        lst[j+1] = item
    return lst

if __name__ == "__main__":
    #Demo:
    example = [10, 4, 7, 1, 3, 6]
    sorted = selection_sort(example)
    print(sorted)