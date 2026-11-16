
/* ==== FUN_5a00d2b0 @ 5a00d2b0 ==== 
 * signature: undefined __thiscall FUN_5a00d2b0(void * this, int param_1)
 * body: 5a00d2b0-5a00d2ea
 */

void __thiscall FUN_5a00d2b0(void *this,int param_1)

{
  if (*(int *)this < param_1) {
    FUN_5a00d340(this,param_1);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}


