
/* ==== FUN_2bf740ff @ 2bf740ff ==== 
 * signature: undefined __thiscall FUN_2bf740ff(void * this, undefined4 * param_1)
 * body: 2bf740ff-2bf74125
 */

void __thiscall FUN_2bf740ff(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}


