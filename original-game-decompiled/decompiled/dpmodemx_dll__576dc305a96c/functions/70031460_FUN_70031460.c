
/* ==== FUN_70031460 @ 70031460 ==== 
 * signature: int __stdcall FUN_70031460(int param_1)
 * body: 70031460-700314d5
 */

int FUN_70031460(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050(*(int **)(param_1 + 0x10));
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x60))(*piVar1);
  if (iVar2 == 0) {
    return -0x7788feca;
  }
  iVar2 = FUN_700310a0(*(undefined2 **)(param_1 + 4),*(uint *)(param_1 + 8));
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*piVar1 + 0x58))
                      (*piVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    if (*(int *)(param_1 + 8) != iVar2) {
      return -0x7fffbffb;
    }
    iVar2 = 0;
  }
  return iVar2;
}


