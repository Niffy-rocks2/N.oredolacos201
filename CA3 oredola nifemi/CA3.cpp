#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

int loadData(const char filename[], int ids[], int scores[], int maxSize);
void printAll(int ids[], int scores[], int size);
void computeStats(int scores[], int size, double &average, int &minScore, int &maxScore);
void computeGradeDistribution(int scores[], int size, int &countA, int &countB, int &countC, int &countD, int &countF);
int pickRandomPassingStudent(int ids[], int scores[], int size);
void saveSummary(const char filename[], int totalStudents, double average, int minScore, int maxScore,
                 int countA, int countB, int countC, int countD, int countF);

int main()
{
    const int MAX = 100;
    int ids[MAX];
    int scores[MAX];

    int size = 0;

    double average = 0.0;
    int minScore = 0;
    int maxScore = 0;

    int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;

    int luckyIndex = -1;

    std::srand(std::time(0));

    size = loadData("scores.csv", ids, scores, MAX);

    std::cout << "Total number of students: " << size << std::endl;
    std::cout << "------------------------------" << std::endl;

    printAll(ids, scores, size);

    computeStats(scores, size, average, minScore, maxScore);

    std::cout << "------------------------------" << std::endl;
    std::cout << "Average score: " << average << std::endl;
    std::cout << "Minimum score: " << minScore << std::endl;
    std::cout << "Maximum score: " << maxScore << std::endl;

    computeGradeDistribution(scores, size, countA, countB, countC, countD, countF);

    std::cout << "------------------------------" << std::endl;
    std::cout << "A: " << countA << std::endl;
    std::cout << "B: " << countB << std::endl;
    std::cout << "C: " << countC << std::endl;
    std::cout << "D: " << countD << std::endl;
    std::cout << "F: " << countF << std::endl;

    luckyIndex = pickRandomPassingStudent(ids, scores, size);

    std::cout << "------------------------------" << std::endl;

    if (luckyIndex != -1)
    {
        std::cout << "Lucky passing student ID: " << ids[luckyIndex] << std::endl;
    }
    else
    {
        std::cout << "No passing students found." << std::endl;
    }

    saveSummary("summary.csv", size, average, minScore, maxScore, countA, countB, countC, countD, countF);

    std::cout << "summary.csv file has been created." << std::endl;

    return 0;
}

int loadData(const char filename[], int ids[], int scores[], int maxSize)
{
    std::ifstream file;
    file.open(filename);

    if (!file)
    {
        std::cout << "Error opening file." << std::endl;
        return 0;
    }

    std::string line;
    int count = 0;

    getline(file, line); // skip header

    while (file >> ids[count])
    {
        char comma;
        file >> comma;
        file >> scores[count];

        count++;

        if (count >= maxSize)
        {
            break;
        }
    }

    file.close();
    return count;
}

void printAll(int ids[], int scores[], int size)
{
    for (int i = 0; i < size; i++)
    {
        std::cout << "StudentID: " << ids[i] << "   Score: " << scores[i] << std::endl;
    }
}

void computeStats(int scores[], int size, double &average, int &minScore, int &maxScore)
{
    int sum = 0;
    minScore = scores[0];
    maxScore = scores[0];

    for (int i = 0; i < size; i++)
    {
        sum = sum + scores[i];

        if (scores[i] < minScore)
        {
            minScore = scores[i];
        }

        if (scores[i] > maxScore)
        {
            maxScore = scores[i];
        }
    }

    average = (double)sum / size;
}

void computeGradeDistribution(int scores[], int size, int &countA, int &countB, int &countC, int &countD, int &countF)
{
    for (int i = 0; i < size; i++)
    {
        if (scores[i] >= 70)
            countA++;
        else if (scores[i] >= 60)
            countB++;
        else if (scores[i] >= 50)
            countC++;
        else if (scores[i] >= 45)
            countD++;
        else
            countF++;
    }
}

int pickRandomPassingStudent(int ids[], int scores[], int size)
{
    int passingIndexes[100];
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (scores[i] >= 50)
        {
            passingIndexes[count] = i;
            count++;
        }
    }

    if (count == 0)
    {
        return -1;
    }

    int randomPos = std::rand() % count;
    return passingIndexes[randomPos];
}

void saveSummary(const char filename[], int totalStudents, double average, int minScore, int maxScore,
                 int countA, int countB, int countC, int countD, int countF)
{
    std::ofstream file;
    file.open(filename);

    file << "Metric,Value\n";
    file << "Number of Students," << totalStudents << "\n";
    file << "Average Score," << average << "\n";
    file << "Minimum Score," << minScore << "\n";
    file << "Maximum Score," << maxScore << "\n";
    file << "A Count," << countA << "\n";
    file << "B Count," << countB << "\n";
    file << "C Count," << countC << "\n";
    file << "D Count," << countD << "\n";
    file << "F Count," << countF << "\n";

    file.close();
}
