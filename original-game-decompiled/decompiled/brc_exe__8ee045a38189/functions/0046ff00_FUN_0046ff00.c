
/* ==== FUN_0046ff00 @ 0046ff00 ==== 
 * signature: undefined __thiscall FUN_0046ff00(void * this, int param_1)
 * body: 0046ff00-0046ff86
 */

void __thiscall FUN_0046ff00(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_007dd9e0(*(LPVOID *)((int)this + 200));
  *(undefined4 *)((int)this + 200) = 0;
  if (*(int *)((int)this + 0xc4) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 0xc4) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xc4) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 0xc4) = param_1;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x40))();
    }
    piVar1 = (int *)(*(int *)((int)this + 0xc4) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = *(int *)((int)this + 0x3c);
  *(undefined2 *)((int)this + 0x7c) = 1;
  if (((iVar2 != 0) && (*(int *)((int)this + 0x40) == 0)) && (*(int *)(iVar2 + 0x78) != 3)) {
    *(undefined2 *)(iVar2 + 0x74) = 1;
  }
  return;
}


