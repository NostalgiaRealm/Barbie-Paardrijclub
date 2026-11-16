
/* ==== FUN_0045fde0 @ 0045fde0 ==== 
 * signature: undefined __thiscall FUN_0045fde0(void * this, int param_1)
 * body: 0045fde0-0045fe02
 */

void __thiscall FUN_0045fde0(void *this,int param_1)

{
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))(1);
  }
  *(int *)((int)this + 0x24) = param_1;
  (**(code **)(*(int *)this + 0x24))();
  return;
}


