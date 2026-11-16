
/* ==== FUN_beb0abb0 @ beb0abb0 ==== 
 * signature: undefined4 __stdcall FUN_beb0abb0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, undefined4 param_8)
 * body: beb0abb0-beb0ac15
 */

undefined4
FUN_beb0abb0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_6 == 0) {
      if (param_7 != 0) {
        return 0x80070057;
      }
    }
    else if (param_7 == 0) {
      return 0x80070057;
    }
    uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x18))
                      (param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar1;
  }
  return 0x80070057;
}


