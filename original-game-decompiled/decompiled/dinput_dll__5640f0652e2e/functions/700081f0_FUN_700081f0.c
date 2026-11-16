
/* ==== FUN_700081f0 @ 700081f0 ==== 
 * signature: uint __stdcall FUN_700081f0(int * param_1, undefined4 param_2)
 * body: 700081f0-70008235
 */

uint FUN_700081f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[2] <= param_1[1]) {
    uVar2 = FUN_70007a40(param_1[2] * 8 + 0x20,param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    param_1[2] = param_1[2] * 2 + 8;
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined4 *)(*param_1 + -4 + (iVar1 + 1) * 4) = param_2;
  return 0;
}


