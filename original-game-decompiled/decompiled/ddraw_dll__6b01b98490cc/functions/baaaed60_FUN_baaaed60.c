
/* ==== FUN_baaaed60 @ baaaed60 ==== 
 * signature: undefined4 __cdecl FUN_baaaed60(int param_1, int param_2)
 * body: baaaed60-baaaee92
 */

undefined4 __cdecl FUN_baaaed60(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_2 + 4) != uVar1) {
    return 1;
  }
  if (((uVar1 & 0x204) == 0) && (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc))) {
    return 1;
  }
  if ((uVar1 & 0x40) != 0) {
    if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
      return 1;
    }
  }
  if ((uVar1 & 0x200) == 0) {
    if (((uVar1 & 4) != 0) && (*(int *)(param_1 + 8) != *(int *)(param_2 + 8))) {
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) {
      return 1;
    }
    if (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18)) {
      return 1;
    }
    if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
      return 1;
    }
  }
  if (((uVar1 & 0x2000) != 0) && (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c))) {
    return 1;
  }
  return 0;
}


