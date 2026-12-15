// Copyright Voxel Plugin SAS. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"

template<typename T, typename TAllocator = FDefaultAllocator>
using TNoGrowArray = TArray<T, TAllocator>;

template<typename T, typename TAllocator = FDefaultAllocator64>
using TNoGrowArray64 = TArray<T, TAllocator>;

// True if no more was allocated than what the elements need once the allocator rounded it up, as Binned3 does in packaged games
template<typename T, typename TAllocator>
bool HasNoWastedSlack(const TArray<T, TAllocator>& Array)
{
	return SIZE_T(Array.Max()) * sizeof(T) <= FMemory::QuantizeSize(SIZE_T(Array.Num()) * sizeof(T), alignof(T));
}