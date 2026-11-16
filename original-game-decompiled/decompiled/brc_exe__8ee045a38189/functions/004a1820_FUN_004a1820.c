
/* ==== FUN_004a1820 @ 004a1820 ==== 
 * signature: undefined __thiscall FUN_004a1820(void * this, undefined4 param_1)
 * body: 004a1820-004a1891
 */

void __thiscall FUN_004a1820(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((*(int *)((int)this + 0x44) == 0) &&
     (iVar1 = *(int *)(*(int *)((int)this + 0x3c) + 0x10), iVar1 != 0)) {
    if (DAT_008253a0 == 0) {
      DAT_008253a0 = iVar1;
    }
    if (*(int *)((int)this + 0x40) == 0) {
      piVar2 = FUN_0046c780();
      uVar3 = (**(code **)(*piVar2 + 0x3c))();
      *(undefined4 *)((int)this + 0x40) = uVar3;
    }
    if (*(int **)((int)this + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x40) + 0x48))(param_1);
      *(undefined2 *)((int)this + 0x38) = *(undefined2 *)(*(int *)((int)this + 0x40) + 0x38);
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
      return;
    }
    FUN_004a18e0((int)this);
  }
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
  return;
}


