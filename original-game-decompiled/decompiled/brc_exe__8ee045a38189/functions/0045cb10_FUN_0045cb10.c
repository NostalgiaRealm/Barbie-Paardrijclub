
/* ==== FUN_0045cb10 @ 0045cb10 ==== 
 * signature: undefined __thiscall FUN_0045cb10(void * this, int param_1)
 * body: 0045cb10-0045cb44
 */

void __thiscall FUN_0045cb10(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)((int)this + 0x28);
  if (piVar2 != *(int **)((int)this + 0x28)) {
    do {
      iVar1 = *(int *)(piVar2[2] + 0xa8);
      if (*(int *)(iVar1 + 0x1c) != param_1) {
        *(undefined2 *)(iVar1 + 0x14) = 1;
      }
      *(int *)(iVar1 + 0x1c) = param_1;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)((int)this + 0x28));
  }
  return;
}


