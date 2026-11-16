
/* ==== FUN_0047acc0 @ 0047acc0 ==== 
 * signature: undefined __thiscall FUN_0047acc0(void * this, int param_1)
 * body: 0047acc0-0047ad1f
 */

void __thiscall FUN_0047acc0(void *this,int param_1)

{
  int *piVar1;
  
  FUN_007dd9e0(*(LPVOID *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0x10) = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 0xc) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xc) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xc) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0x28))();
  }
  return;
}


