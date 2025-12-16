// Compatibility header for removed remill DeadStoreEliminator
// This functionality has been removed from newer remill versions
#pragma once

#include <llvm/IR/Module.h>
#include <remill/Arch/Arch.h>
#include <vector>

namespace remill {

// Stub for removed RemoveDeadStores function
// In newer remill, dead store elimination is handled differently
template <typename T>
inline void RemoveDeadStores(const Arch *arch, llvm::Module *module,
                              llvm::Function *bb_func,
                              const T &slots) {
  // No-op in newer remill versions
  // Dead store elimination is handled by LLVM's built-in passes
  (void) arch;
  (void) module;
  (void) bb_func;
  (void) slots;
}

// Stub for removed StateSlots function
inline std::vector<int> StateSlots(const Arch *arch, llvm::Module *module) {
  (void) arch;
  (void) module;
  return std::vector<int>();  // Return empty vector
}

// Stub for removed BasicBlockFunction function
inline llvm::Function *BasicBlockFunction(llvm::Module *module) {
  return module->getFunction("__remill_basic_block");
}

}  // namespace remill
