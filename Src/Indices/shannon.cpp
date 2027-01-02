#include "Indices/shannon.h"

#include <format>
#include <iomanip>

#include "pybind11/pybind11.h"
#include <pybind11/stl.h>
#include <vector>

namespace py = pybind11;

PYBIND11_MODULE(_proximity, m) {
    py::class_<Shannon>(m, "Shannon")
        .def(py::init<>())
        .def("shannon_dataset",
             &Shannon::load_shannon_dataset,
             py::arg("data"))

        .def("calculate_shannon_index",
            &Shannon::calculate_shannon_index);
}

void Shannon::load_shannon_dataset(std::vector<int>& dataset) {
    _shannon_dataset = dataset;

    _total_amenity_count = 0;

    for (int i : _shannon_dataset) {
        _total_amenity_count += i;
    }

}


float Shannon::calculate_shannon_index()  {

    int total_amenity_count = 0;
    total_amenity_count = Shannon::getTotalAmenityCount();
    size_t number_of_amenities = _shannon_dataset.size();

    std::vector<float> log_pi(number_of_amenities);

    for (int i =0 ; i < number_of_amenities; i++) {
        int number = _shannon_dataset[i];

        if (number <=0) {
            continue;
        }

        float portion = static_cast<float>(number)/ static_cast<float>(total_amenity_count);
        float piLog = log(portion) * portion;
        log_pi[i] = piLog;
    }

    float log_sum = .00;

    for (int i =0 ; i < number_of_amenities; i++) {
        log_sum += log_pi[i];
    }

    return abs(log_sum);

}
