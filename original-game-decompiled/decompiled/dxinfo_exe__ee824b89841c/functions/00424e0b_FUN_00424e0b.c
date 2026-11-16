
/* ==== FUN_00424e0b @ 00424e0b ==== 
 * signature: undefined4 __thiscall FUN_00424e0b(void * this, undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 00424e0b-00424e2e
 */

undefined4 __thiscall FUN_00424e0b(void *this,undefined4 param_1,undefined4 param_2,uint param_3)

{
  (**(code **)(*(int *)this + 0xc0))(param_1,param_3 & 1,param_3 & 2);
  return param_1;
}


