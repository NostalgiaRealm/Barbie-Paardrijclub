
/* ==== FUN_2bfaa96f @ 2bfaa96f ==== 
 * signature: undefined __thiscall FUN_2bfaa96f(void * this, undefined4 * param_1)
 * body: 2bfaa96f-2bfaa995
 */

void __thiscall FUN_2bfaa96f(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}


