
/* ==== FUN_00410180 @ 00410180 ==== 
 * signature: undefined __thiscall FUN_00410180(void * this, int param_1)
 * body: 00410180-004101a0
 */

void __thiscall FUN_00410180(void *this,int param_1)

{
  if (((*(int *)((int)this + 0x1f8) == 0) || (*(int *)(param_1 + 8) == 0)) ||
     (*(int *)(param_1 + 8) != 1)) {
    FUN_0041c260(this,param_1);
  }
  return;
}


