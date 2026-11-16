
/* ==== FUN_baac99d0 @ baac99d0 ==== 
 * signature: undefined4 __cdecl FUN_baac99d0(int param_1, int param_2)
 * body: baac99d0-baac9ab5
 */

undefined4 __cdecl FUN_baac99d0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_2 + 4) != uVar1) {
    return 0;
  }
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 0x200) != 0) {
      if (*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) {
        return 0;
      }
      if (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0xc)) {
        return 0;
      }
      if (*(int *)(param_2 + 0x10) != *(int *)(param_1 + 0x10)) {
        return 0;
      }
      if (*(int *)(param_2 + 0x14) != *(int *)(param_1 + 0x14)) {
        return 0;
      }
      if (*(int *)(param_2 + 0x18) != *(int *)(param_1 + 0x18)) {
        return 0;
      }
      if (((uVar1 & 1) != 0) && (*(int *)(param_2 + 0x1c) != *(int *)(param_1 + 0x1c))) {
        return 0;
      }
    }
  }
  else {
    if (*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0xc)) {
      return 0;
    }
    if (*(int *)(param_2 + 0x10) != *(int *)(param_1 + 0x10)) {
      return 0;
    }
    if (*(int *)(param_2 + 0x14) != *(int *)(param_1 + 0x14)) {
      return 0;
    }
    if (*(int *)(param_2 + 0x18) != *(int *)(param_1 + 0x18)) {
      return 0;
    }
    if (((uVar1 & 1) != 0) && (*(int *)(param_2 + 0x1c) != *(int *)(param_1 + 0x1c))) {
      return 0;
    }
  }
  return 1;
}


