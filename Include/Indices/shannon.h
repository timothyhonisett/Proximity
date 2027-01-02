#ifndef PROXIMITY_SHANNON_H
#define PROXIMITY_SHANNON_H

#include <vector>

class Shannon {

private:
    std::vector<int> _shannon_dataset;
    int _total_amenity_count = 0;
    float _shannon_diversity_index = 0.0f;


public:

    Shannon() = default;

    // Getters
    std::vector<int> getShannonDataset()  {
        return _shannon_dataset;
    }

    int getTotalAmenityCount()  {
        return _total_amenity_count;
    }

    float getShannonDiversityIndex()  {
        return _shannon_diversity_index;
    }

    // Setters
    void setTotalAmenityCount(int total_amenity_count) {
        _total_amenity_count = total_amenity_count;
    }

    // Methods
    void load_shannon_dataset(std::vector<int>& dataset);
    float calculate_shannon_index();
};

#endif