#!/bin/bash

lcov --directory ../  --capture --output-file coverage.info --rc lcov_branch_coverage=1
lcov --remove coverage.info '*gcc*'  '*10.3.1*' '*gtest*' --output-file coverage.info --rc lcov_branch_coverage=1
genhtml coverage.info --output-directory coverage_report --rc lcov_branch_coverage=1