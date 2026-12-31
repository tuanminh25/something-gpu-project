1. Vulkan Objects are either created or allocated via functions like:

vkCreateXXX or vkAllocateXXX

2. When no longer use, call:

vlDestroyXXX or vkFreeXXX

Params for those functions generally vary for diff ob but there is one thing they all share:

pAllocator: specify callbacks for a custom memory allocator

(For this tutorial - skipthis one through)

