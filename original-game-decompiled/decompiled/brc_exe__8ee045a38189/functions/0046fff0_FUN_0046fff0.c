
/* ==== FUN_0046fff0 @ 0046fff0 ==== 
 * signature: undefined __thiscall FUN_0046fff0(void * this, int param_1)
 * body: 0046fff0-0047003c
 */

void __thiscall FUN_0046fff0(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)((int)this + 0xcc) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 0xcc) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xcc) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 0xcc) = param_1;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xcc) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


