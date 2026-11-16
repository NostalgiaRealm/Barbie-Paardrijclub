
/* ==== FUN_00452c90 @ 00452c90 ==== 
 * signature: undefined __thiscall FUN_00452c90(void * this, int param_1)
 * body: 00452c90-00452cb2
 */

void __thiscall FUN_00452c90(void *this,int param_1)

{
  *(int *)((int)this + 0x114) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xa8);
  }
  return;
}


