/*
 * Copyright (c) 2021 Trail of Bits, Inc.
 * Recreated for mcsema compatibility with newer remill
 */
#pragma once

#include <llvm/IR/Instruction.h>
#include <llvm/IR/AbstractCallSite.h>
#include <llvm/IR/Instructions.h>

namespace remill::compat::llvm {

struct CallSite {
  ::llvm::CallBase *cb;

  CallSite(::llvm::Instruction *inst)
      : cb(::llvm::dyn_cast_or_null<::llvm::CallBase>(inst)) {}

  CallSite(::llvm::User *user)
      : CallSite(::llvm::dyn_cast_or_null<::llvm::Instruction>(user)) {}

  bool isCall() const {
    return cb && ::llvm::isa<::llvm::CallInst>(*cb);
  }

  ::llvm::Value *getCalledValue() {
    if (!static_cast<bool>(*this)) {
      return nullptr;
    }
    return cb->getCalledOperand();
  }

  ::llvm::Function *getCalledFunction() const {
    if (!*this) {
      return nullptr;
    }
    return cb->getCalledFunction();
  }

  void setCalledFunction(::llvm::Function *fn) {
    return cb->setCalledFunction(fn);
  }

  operator bool() const {
    return cb;
  }

  ::llvm::CallBase *getInstruction() {
    return cb;
  }
};

}  // namespace remill::compat::llvm
