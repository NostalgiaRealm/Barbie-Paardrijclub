
/* ==== FUN_0046f1b0 @ 0046f1b0 ==== 
 * signature: undefined __thiscall FUN_0046f1b0(void * this, int param_1, int param_2)
 * body: 0046f1b0-0046f1e6
 */

void __thiscall FUN_0046f1b0(void *this,int param_1,int param_2)

{
  if (param_1 == -0xc9) {
    (**(code **)(*(int *)this + 0xa8))();
  }
  else if (param_1 == -200) {
    *(int *)((int)this + 0x14) = param_2;
    if (param_2 != 0) {
      (**(code **)(*(int *)(param_2 + 0x24) + 8))(this);
      return;
    }
  }
  return;
}


