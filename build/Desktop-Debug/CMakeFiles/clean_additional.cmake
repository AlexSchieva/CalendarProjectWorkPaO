# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles/ProjectWorkPaO_autogen.dir/AutogenUsed.txt"
  "CMakeFiles/ProjectWorkPaO_autogen.dir/ParseCache.txt"
  "ProjectWorkPaO_autogen"
  )
endif()
