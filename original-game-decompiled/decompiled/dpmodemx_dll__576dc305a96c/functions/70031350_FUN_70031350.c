
/* ==== FUN_70031350 @ 70031350 ==== 
 * signature: int __stdcall FUN_70031350(undefined4 * param_1)
 * body: 70031350-700313d6
 */

int FUN_70031350(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050((int *)param_1[2]);
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x44))(*piVar1,0,param_1[3]);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*piVar1 + 0x60))(*piVar1);
    if (iVar2 == 0) {
      return -0x7788feca;
    }
    iVar2 = FUN_700310a0((undefined2 *)*param_1,param_1[1]);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*piVar1 + 0x58))(*piVar1,*param_1,param_1[1]);
      if (param_1[1] != iVar2) {
        return -0x7fffbffb;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


