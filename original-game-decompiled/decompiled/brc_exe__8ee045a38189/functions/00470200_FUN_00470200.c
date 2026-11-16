
/* ==== FUN_00470200 @ 00470200 ==== 
 * signature: undefined __thiscall FUN_00470200(void * this, int param_1)
 * body: 00470200-00470240
 */

void __thiscall FUN_00470200(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)((int)this + 0x30) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 0x30) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0x30) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 0x30) = param_1;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0x30) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


