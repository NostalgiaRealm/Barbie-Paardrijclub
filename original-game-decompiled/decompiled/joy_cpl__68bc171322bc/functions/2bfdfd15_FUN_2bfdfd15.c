
/* ==== FUN_2bfdfd15 @ 2bfdfd15 ==== 
 * signature: undefined __thiscall FUN_2bfdfd15(void * this, undefined4 * param_1)
 * body: 2bfdfd15-2bfdfd3b
 */

void __thiscall FUN_2bfdfd15(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}


