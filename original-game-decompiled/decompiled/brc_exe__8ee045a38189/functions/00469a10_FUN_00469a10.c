
/* ==== FUN_00469a10 @ 00469a10 ==== 
 * signature: undefined __thiscall FUN_00469a10(void * this, undefined4 * param_1, short param_2)
 * body: 00469a10-00469a3b
 */

void __thiscall FUN_00469a10(void *this,undefined4 *param_1,short param_2)

{
  if (0x100 < param_2) {
    param_2 = 0x100;
  }
  FUN_0045ddf0(param_1,(undefined4 *)((int)this + 0x10e),(int)param_2 << 1);
  return;
}


