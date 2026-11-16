
/* ==== FUN_20012c5e @ 20012c5e ==== 
 * signature: uint __stdcall FUN_20012c5e(int param_1, int param_2, undefined4 param_3)
 * body: 20012c5e-20012c5f
 */

uint FUN_20012c5e(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_20012c90(param_1 + 0xd8,param_2 - 1U | 0xb0,param_3);
  return uVar1;
}


