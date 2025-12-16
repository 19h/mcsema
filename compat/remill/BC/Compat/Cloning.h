/*
 * Copyright (c) 2021 Trail of Bits, Inc.
 * Recreated for mcsema compatibility with newer remill
 */
#pragma once

#include <llvm/IR/AbstractCallSite.h>
#include <llvm/Analysis/InlineCost.h>
#include <llvm/Transforms/Utils/Cloning.h>

// InlineFunction API changed - it now takes references not pointers
// and has different overloads. This header provides compatibility.
