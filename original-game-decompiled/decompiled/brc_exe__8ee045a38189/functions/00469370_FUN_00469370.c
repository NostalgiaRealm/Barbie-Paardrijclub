
/* ==== FUN_00469370 @ 00469370 ==== 
 * signature: undefined __thiscall FUN_00469370(void * this, int param_1)
 * body: 00469370-0046938a
 */

void __thiscall FUN_00469370(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    piVar1 = (int *)(*(int *)((int)this + 4) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 4) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return;
}


