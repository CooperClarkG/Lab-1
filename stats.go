package main

import (
	"fmt"
	"os"
	"sort"
	"strconv"
)

func computeStats(nums []int) (float64, float64, int) {
	values := append([]int(nil), nums...)
	sort.Ints(values)
	n := len(values)
	total := 0
	mode := values[0]
	counts := make(map[int]int)

	for _, value := range values {
		total += value
		counts[value]++
		if counts[value] > counts[mode] {
			mode = value
		}
	}

	mean := float64(total) / float64(n)
	median := (float64(values[(n-1)/2]) + float64(values[n/2])) / 2
	return mean, median, mode
}

func main() {
	if len(os.Args) < 2 {
		os.Exit(1)
	}

	nums := make([]int, 0, len(os.Args)-1)
	for _, arg := range os.Args[1:] {
		n, err := strconv.Atoi(arg)
		if err != nil {
			os.Exit(1)
		}
		nums = append(nums, n)
	}

	mean, median, mode := computeStats(nums)
	fmt.Printf("Mean: %.2f\n", mean)
	fmt.Printf("Median: %.2f\n", median)
	fmt.Printf("Mode: %d\n", mode)
}
