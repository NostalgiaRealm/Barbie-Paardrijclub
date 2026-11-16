
/* ==== FUN_700313e0 @ 700313e0 ==== 
 * signature: int __stdcall FUN_700313e0(int param_1)
 * body: 700313e0-70031455
 */

int FUN_700313e0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_70031050(*(int **)(param_1 + 0x18));
  if (piVar1 == (int *)0x0) {
    return -0x7fffbffe;
  }
  iVar2 = (**(code **)(*piVar1 + 0x60))(*piVar1);
  if (iVar2 == 0) {
    return -0x7788feca;
  }
  iVar2 = FUN_700310a0(*(undefined2 **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*piVar1 + 0x58))
                      (*piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x10) != iVar2) {
      return -0x7fffbffb;
    }
    iVar2 = 0;
  }
  return iVar2;
}


