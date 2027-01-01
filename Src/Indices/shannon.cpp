#include "Indices/shannon.h"

#include <format>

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
        .def("total_amenities",
             &Shannon::total_amenity_count);
}

void Shannon::load_shannon_dataset(const std::vector<int>& dataset) {
    _shannon_dataset = dataset;
}

int Shannon::total_amenity_count() {
    _total_amenity_count = 0;

    for (const int i : _shannon_dataset) {
        _total_amenity_count += i;
    }

    return _total_amenity_count;
}