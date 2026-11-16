
/* ==== FUN_0042359b @ 0042359b ==== 
 * signature: undefined __thiscall FUN_0042359b(void * this, undefined4 * param_1)
 * body: 0042359b-004235c1
 */

void __thiscall FUN_0042359b(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa8) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa8) + 8))(param_1);
  }
  return;
}


