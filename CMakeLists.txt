cmake_minimum_required(VERSION 3.23)
project(pmap)
add_executable(pmap)
target_sources(main
  PRIVATE
    src/main.c
)

target_sources(queue
  PRIVATE
    FILE_SET HEADERS
    BASE_DIRS src
    FILES
      src/queue/queue.h
)

target_sources(thread_pool
  PRIVATE
    FILE_SET HEADERS
    BASE_DIRS src
    FILES
      src/thread_pool/pool.h
      src/thread_pool/pool.c
)
