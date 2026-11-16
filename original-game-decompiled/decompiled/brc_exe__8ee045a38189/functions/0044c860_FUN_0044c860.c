
/* ==== FUN_0044c860 @ 0044c860 ==== 
 * signature: undefined4 __thiscall FUN_0044c860(void * this, short param_1)
 * body: 0044c860-0044c8c9
 */

undefined4 __thiscall FUN_0044c860(void *this,short param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + param_1 * 8 + 0x54);
  if (iVar4 != 0) {
    piVar1 = *(int **)(*(int *)(**(int **)((int)this + param_1 * 8 + 0x50) + 8) + 8);
    iVar2 = *piVar1;
    iVar3 = (**(code **)(iVar2 + 8))();
    if (iVar3 != 0) {
      return 1;
    }
    if (1 < iVar4) {
      if ((*(byte *)(piVar1 + 10) & 2) != 0) {
        return 1;
      }
      iVar4 = (**(code **)(iVar2 + 0x24))();
      if (iVar4 != 0) {
        return 1;
      }
    }
    if ((*(byte *)(piVar1 + 10) & 3) == 0) {
      return 1;
    }
  }
  return 0;
}


