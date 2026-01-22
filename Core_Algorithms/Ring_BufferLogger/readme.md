# Circular Buffer (Ring Buffer)

Simple implementation of a ring buffer in C for the ESP32. 

Uses a fixed-size array (`int[5]`) and a head pointer to overwrite old data when the buffer fills up. I used this to demonstrate O(1) write performance and safe memory usage (no malloc) which is important for embedded systems.

Includes a serial print function to visualize the head moving through the array in real-time.