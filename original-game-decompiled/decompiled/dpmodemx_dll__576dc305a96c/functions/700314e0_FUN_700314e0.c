
/* ==== FUN_700314e0 @ 700314e0 ==== 
 * signature: int __stdcall FUN_700314e0(undefined4 * param_1)
 * body: 700314e0-70031517
 */

int FUN_700314e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050((int *)param_1[2]);
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x44))(*piVar1,*param_1,param_1[3]);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


