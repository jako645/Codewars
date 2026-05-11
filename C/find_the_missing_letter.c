char findMissingLetter(const char array[/* arrayLength */], int arrayLength) {
  for (int i = 0; i < arrayLength - 1; i++) {
    if (array[i + 1] - array[i] != 1) {
      return array[i] + 1;
    }
  }
}
