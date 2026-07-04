include(FetchContent)
FetchContent_Declare(
  googletest
  # Specify the commit you depend on and update it regularly.
  URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(
    ${PROJECT_NAME}-test
    ${PROJECT_SOURCE_DIR}/src/my_lib.cpp
    test_my_lib.cpp
)

target_link_libraries(
    ${PROJECT_NAME}-test
    gtest_main
)

target_include_directories(
    ${PROJECT_NAME}-test
    PUBLIC ${CMAKE_SOURCE_DIR}/src
)

add_test(
    NAME
    ${PROJECT_NAME}-test
    COMMAND ${PROJECT_NAME}-test
)
