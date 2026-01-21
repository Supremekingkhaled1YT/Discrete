# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\Discreete_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Discreete_autogen.dir\\ParseCache.txt"
  "Discreete_autogen"
  )
endif()
