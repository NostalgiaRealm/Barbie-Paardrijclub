
/* ==== FUN_5a00f360 @ 5a00f360 ==== 
 * signature: undefined __thiscall FUN_5a00f360(void * this, int param_1)
 * body: 5a00f360-5a00f39a
 */

void __thiscall FUN_5a00f360(void *this,int param_1)

{
  if (*(int *)this < param_1) {
    FUN_5a00f3f0(this,param_1);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}


