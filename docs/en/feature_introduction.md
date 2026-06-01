# Feature Description

## Optimization Principle

The PForDelta algorithm allows data within an entire chunk (for example, 128 numbers) to be compressed concurrently. Its core concept is that for a sequence of numbers in a chunk, the majority (x%, e.g., 90%) occupies minimal space, whereas the remaining minority (1–x%, e.g., 10%) consists of exceptions that inflate the storage size. Therefore, the small x% data is uniformly stored using fewer bits (`b` bits), while the remaining 1–x% data is stored separately.

## Optimization Description

**Exception Processing Mechanism Optimization**

The original PForDelta algorithm stores the positions of exceptions, while KNewPfordelta uses a more efficient direct indexing method:

- Stores the lower `b` bits of each exception in its original position.
- Stores the higher overflow bits and offsets of each exception into two separate arrays.
- Uses an 8-bit direct index to indicate the position of each exception within the original data block.
- Stores only the overflow bits exceeding `b` bits for each exception, thereby reducing the storage footprint.

**Dynamic b value Selection**

KNewPfordelta dynamically selects the most appropriate `b` value (the bit width for non-exceptions) for each data block.

- The optimal `b` value is automatically selected based on the actual distribution characteristics of the data block.
- Multiple `b` value options are supported to adapt to different data distribution scenarios.

**NEON Vectorization Acceleration on the Kunpeng Arm Platform**

NEON vectorization acceleration is tailored for the Kunpeng Arm platform:

- Utilizes NEON vector instructions to accelerate the decompression process.
- Leverages CPU hardware features to implement parallel processing, significantly boosting decompression performance.
