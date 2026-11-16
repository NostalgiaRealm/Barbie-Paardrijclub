
/* ==== FUN_004693e0 @ 004693e0 ==== 
 * signature: undefined __thiscall FUN_004693e0(void * this, undefined4 * param_1, short param_2)
 * body: 004693e0-00469406
 */

void __thiscall FUN_004693e0(void *this,undefined4 *param_1,short param_2)

{
  if (0x100 < param_2) {
    param_2 = 0x100;
  }
  FUN_0045ddf0(param_1,(undefined4 *)((int)this + 0xc),(int)param_2);
  return;
}


