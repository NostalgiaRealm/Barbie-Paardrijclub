
/* ==== FUN_004813a0 @ 004813a0 ==== 
 * signature: undefined __thiscall FUN_004813a0(void * this, undefined4 param_1, int param_2, undefined4 param_3)
 * body: 004813a0-004813ba
 */

void __thiscall FUN_004813a0(void *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(int *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(void **)(param_2 + 0xc) = this;
  return;
}


