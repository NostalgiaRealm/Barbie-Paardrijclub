
/* ==== FUN_2000e477 @ 2000e477 ==== 
 * signature: undefined4 __stdcall FUN_2000e477(int param_1)
 * body: 2000e477-2000e47f
 */

undefined4 FUN_2000e477(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != 0) && (DAT_20034034 != 0)) {
    if (*(int *)(param_1 + 0xc0) != 0) {
      return 1;
    }
    LOCK();
    DAT_2003683c = DAT_2003683c + 1;
    UNLOCK();
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      iVar3 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 0x34) + 8 + iVar3) == 4) {
          *(undefined4 *)(*(int *)(param_1 + 0x34) + 8 + iVar3) = 0x10;
        }
        iVar4 = iVar4 + 1;
        iVar2 = *(int *)(param_1 + 0x34) + iVar3;
        iVar3 = iVar3 + 0x91c;
        FUN_2000e580(iVar2);
      } while (iVar4 < *(int *)(param_1 + 0x38));
    }
    iVar3 = 0;
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0xbc)) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xb0) + iVar3);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(*(int *)(param_1 + 0xb0) + iVar3) = 0;
        }
        iVar3 = iVar3 + 4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0xbc));
    }
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    piVar1 = *(int **)(param_1 + 0xa0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(undefined4 *)(param_1 + 0xc0) = 1;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    LOCK();
    DAT_2003683c = DAT_2003683c + -1;
    UNLOCK();
    return 1;
  }
  return 0;
}


