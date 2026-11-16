
/* ==== FUN_70057720 @ 70057720 ==== 
 * signature: int __cdecl FUN_70057720(short * param_1)
 * body: 70057720-7005773c
 */

int __cdecl FUN_70057720(short *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  sVar1 = *param_1;
  while (sVar1 != 0) {
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
    sVar1 = *param_1;
  }
  return iVar2;
}


