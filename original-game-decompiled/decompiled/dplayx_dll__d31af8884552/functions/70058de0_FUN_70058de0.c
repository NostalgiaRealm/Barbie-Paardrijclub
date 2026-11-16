
/* ==== FUN_70058de0 @ 70058de0 ==== 
 * signature: uint __cdecl FUN_70058de0(int param_1, int param_2)
 * body: 70058de0-70058e3f
 */

uint __cdecl FUN_70058de0(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0x80004005;
  }
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    if ((*(uint *)(param_2 + 0x18) & 1) == 0) {
      return 0x80070057;
    }
    uVar1 = FUN_70058c40(param_1,param_2);
  }
  else {
    uVar1 = FUN_70058cc0(param_1,param_2);
  }
  if ((-1 < (int)uVar1) && ((*(uint *)(param_2 + 0x18) & 4) != 0)) {
    uVar1 = FUN_70058eb0(param_1,param_2);
    return uVar1;
  }
  return uVar1;
}


