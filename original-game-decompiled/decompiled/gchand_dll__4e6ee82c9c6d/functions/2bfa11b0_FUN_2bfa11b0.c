
/* ==== FUN_2bfa11b0 @ 2bfa11b0 ==== 
 * signature: int __stdcall FUN_2bfa11b0(undefined4 * param_1)
 * body: 2bfa11b0-2bfa11d7
 */

int FUN_2bfa11b0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_2bfa1120(param_1);
      FUN_2bfa68c6(param_1);
    }
    iVar1 = 0;
  }
  return iVar1;
}


