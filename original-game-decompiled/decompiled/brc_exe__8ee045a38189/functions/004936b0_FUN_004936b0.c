
/* ==== FUN_004936b0 @ 004936b0 ==== 
 * signature: undefined __thiscall FUN_004936b0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004936b0-004936dc
 */

void __thiscall FUN_004936b0(void *this,undefined4 param_1,undefined4 param_2)

{
  if (*(void **)((int)this + 4) != (void *)0x0) {
    FUN_00493a90(*(void **)((int)this + 4),(short)param_1,(short)param_2);
    return;
  }
  (**(code **)(*(int *)this + 0x20))(param_1,param_2);
  return;
}


