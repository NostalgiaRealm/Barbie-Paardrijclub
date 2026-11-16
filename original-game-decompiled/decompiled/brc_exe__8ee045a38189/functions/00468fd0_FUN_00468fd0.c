
/* ==== FUN_00468fd0 @ 00468fd0 ==== 
 * signature: undefined __thiscall FUN_00468fd0(void * this, int param_1)
 * body: 00468fd0-00468ffe
 */

void __thiscall FUN_00468fd0(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x58);
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  *piVar1 = (int)DAT_0080a4e4;
  DAT_0080a4e4 = piVar1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}


