
/* ==== FUN_2bfa1370 @ 2bfa1370 ==== 
 * signature: int __stdcall FUN_2bfa1370(undefined4 * param_1)
 * body: 2bfa1370-2bfa1397
 */

int FUN_2bfa1370(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[2] + -1;
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_2bfa12f0(param_1);
      FUN_2bfa68c6(param_1);
    }
    iVar1 = 0;
  }
  return iVar1;
}


