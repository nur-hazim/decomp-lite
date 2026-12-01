char** oddString(char** input, size_t inputSize) {

    char** output = NULL;
    char* outputFormat = "the number of odd elements in the string i of the input.";

    if (inputSize > 0) {

        output = (char**) malloc(inputSize * sizeof(char*));

        if (output != NULL) {

            for (size_t i = 0; i < inputSize; i++) {

                int oddCount = 0;

                if (input[i] != NULL) {

                    for (char* j = input[i]; *j != '\0'; j++) {

                        if (*j == '0' || *j == '1' || *j == '2' || *j == '3' || *j == '4' || *j == '5' || *j == '6' || *j == '7' || *j == '8' || *j == '9') {

                            oddCount++;
                        }
                    }
                }

                int outputFormatLength = __snprintf_chk (NULL, 0, 2, sizeof(int), "%d", oddCount);
                int outputLength = 0;
                for (char* j = outputFormat; *j != '\0'; j++) {

                    if (*j == 'i') {

                        outputLength += outputFormatLength;
                    }
                    else {

                        outputLength++;
                    }
                }

                char* formattedOutput = (char*) malloc((outputLength + 1) * sizeof(char));

                if (formattedOutput != NULL) {

                    size_t j = 0;
                    size_t k = 0;
                    while (outputFormat[j] != '\0') {

                        if (outputFormat[j] == 'i') {

                            char intString[outputFormatLength];
                            __snprintf_chk (intString, sizeof(intString), 2, sizeof(int), "%d", oddCount);
                            for (int l = 0; l < outputFormatLength; l++) {

                                formattedOutput[k] = intString[l];
                                k++;
                            }
                        }
                        else {

                            formattedOutput[k] = outputFormat[j];
                            k++;
                        }

                        j++;
                    }

                    formattedOutput[k] = '\0';
                }

                output[i] = formattedOutput;
            }
        }
    }

    return output;
}
