
/* ==== FUN_00410171 @ 00410171 ==== 
 * signature: undefined __thiscall FUN_00410171(void * this, int param_1)
 * body: 00410171-0041017f
 */

void __thiscall FUN_00410171(void *this,int param_1)

{
  if (((*(int *)((int)this + 0x1f8) == 0) || (*(int *)(param_1 + 8) == 0)) ||
     (*(int *)(param_1 + 8) != 1)) {
    FUN_0041c260(this,param_1);
  }
  return;
}


