
/* ==== FUN_00477e10 @ 00477e10 ==== 
 * signature: undefined __thiscall FUN_00477e10(void * this, int param_1)
 * body: 00477e10-00477e63
 */

void __thiscall FUN_00477e10(void *this,int param_1)

{
  int *piVar1;
  
  FUN_007dd9e0(*(LPVOID *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0xc) = 0;
  if (*(int *)((int)this + 8) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 8) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    piVar1 = (int *)(*(int *)((int)this + 8) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 8) = param_1;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 8) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


