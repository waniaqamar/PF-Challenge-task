#include <stdio.h>

/* Function Prototypes */
void printArray(const char *label, const int arr[], int n);
void reverseRange(int arr[], int left, int right);
void rotateLeft(int arr[], int n, int k);
void selectionSort(int arr[], int n);
int deduplicateSorted(int arr[], int n);
int mergeSorted(const int a[], int na, const int b[], int nb, int out[]);
int binarySearch(const int arr[], int n, int target, int *out_comps);

int main(void)
{
    /* 1. In-Place Left Rotation via Three-Reversal Algorithm */
    int data[] = {10, 20, 30, 40, 50, 60, 70};
    int n_data = (int)(sizeof(data) / sizeof(data[0]));

    printf("=== 1. In-Place Array Rotation ===\n");
    printArray("Original Array       ", data, n_data);
    rotateLeft(data, n_data, 3);
    printArray("Rotated Left by 3    ", data, n_data);

    /* 2. Sorting & In-Place Deduplication */
    int raw[] = {45, 12, 78, 12, 33, 45, 90, 33, 12, 60};
    int n_raw = (int)(sizeof(raw) / sizeof(raw[0]));

    printf("\n=== 2. Sort & In-Place Deduplication ===\n");
    printArray("Unsorted with Dupes  ", raw, n_raw);
    selectionSort(raw, n_raw);
    printArray("Sorted Array         ", raw, n_raw);
    int n_unique = deduplicateSorted(raw, n_raw);
    printArray("Deduplicated Array   ", raw, n_unique);

    /* 3. Merging Two Sorted Arrays */
    int extra[] = {5, 12, 30, 60, 85, 99};
    int n_extra = (int)(sizeof(extra) / sizeof(extra[0]));
    int merged[32];
    int n_merged = mergeSorted(raw, n_unique, extra, n_extra, merged);

    printf("\n=== 3. Merging Two Sorted Arrays ===\n");
    printArray("Array A (Unique)     ", raw, n_unique);
    printArray("Array B (Sorted)     ", extra, n_extra);
    printArray("Merged Sorted Array  ", merged, n_merged);

    /* 4. Binary Search on Merged Sorted Array */
    printf("\n=== 4. Binary Search ===\n");
    int targets[] = {60, 78, 50};
    int n_targets = (int)(sizeof(targets) / sizeof(targets[0]));

    for (int i = 0; i < n_targets; i++) {
        int comps = 0;
        int idx = binarySearch(merged, n_merged, targets[i], &comps);
        if (idx >= 0) {
            printf("Search %2d -> Found at index %2d (comparisons = %d)\n",
                   targets[i], idx, comps);
        } else {
            printf("Search %2d -> Not found         (comparisons = %d)\n",
                   targets[i], comps);
        }
    }

    return 0;
}

void printArray(const char *label, const int arr[], int n)
{
    printf("%s: [", label);
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i + 1 < n) {
            printf(", ");
        }
    }
    printf("]\n");
}

void reverseRange(int arr[], int left, int right)
{
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

/* O(n) time, O(1) extra space rotation */
void rotateLeft(int arr[], int n, int k)
{
    if (n <= 1) {
        return;
    }
    k %= n;
    if (k < 0) {
        k += n;
    }
    if (k == 0) {
        return;
    }
    reverseRange(arr, 0, k - 1);
    reverseRange(arr, k, n - 1);
    reverseRange(arr, 0, n - 1);
}

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            int temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}

/* Two-pointer in-place deduplication on sorted array; returns new length */
int deduplicateSorted(int arr[], int n)
{
    if (n <= 1) {
        return n;
    }
    int write = 1;
    for (int read = 1; read < n; read++) {
        if (arr[read] != arr[write - 1]) {
            arr[write] = arr[read];
            write++;
        }
    }
    return write;
}

/* Two-pointer linear merge of two sorted arrays */
int mergeSorted(const int a[], int na, const int b[], int nb, int out[])
{
    int i = 0, j = 0, k = 0;
    while (i < na && j < nb) {
        if (a[i] <= b[j]) {
            out[k++] = a[i++];
        } else {
            out[k++] = b[j++];
        }
    }
    while (i < na) {
        out[k++] = a[i++];
    }
    while (j < nb) {
        out[k++] = b[j++];
    }
    return k;
}

/* Overflow-safe binary search; returns first matching index or -1 */
int binarySearch(const int arr[], int n, int target, int *out_comps)
{
    int low = 0;
    int high = n - 1;
    int comps = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        comps++;
        if (arr[mid] == target) {
            *out_comps = comps;
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    *out_comps = comps;
    return -1;
}

