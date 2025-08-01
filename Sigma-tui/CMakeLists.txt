add_library(Sigma-tui STATIC "main.c" "main.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Sigma-tui PROPERTY CXX_STANDARD 20)
endif()