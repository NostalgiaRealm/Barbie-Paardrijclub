
/* ==== FUN_004651a0 @ 004651a0 ==== 
 * signature: int __cdecl FUN_004651a0(int param_1, int param_2, undefined4 * param_3)
 * body: 004651a0-004651e0
 */

int __cdecl FUN_004651a0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 2;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 / 2;
      if (**(uint **)(param_1 + iVar1 * 4) <= *(uint *)*param_3) {
        param_1 = param_1 + 4 + iVar1 * 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}


