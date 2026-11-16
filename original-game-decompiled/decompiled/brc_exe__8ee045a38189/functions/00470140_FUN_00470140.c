
/* ==== FUN_00470140 @ 00470140 ==== 
 * signature: undefined __thiscall FUN_00470140(void * this, int param_1)
 * body: 00470140-004701a4
 */

void __thiscall FUN_00470140(void *this,int param_1)

{
  int *piVar1;
  
  FUN_007dd9e0(*(LPVOID *)((int)this + 0x2c));
  *(undefined4 *)((int)this + 0x2c) = 0;
  if (*(int *)((int)this + 0x28) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 0x28) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0x28) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 0x28) = param_1;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0x28) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  piVar1 = *(int **)((int)this + 4);
  if ((piVar1 != (int *)0x0) && ((void *)piVar1[4] == this)) {
    (**(code **)(*piVar1 + 0x24))();
  }
  return;
}


