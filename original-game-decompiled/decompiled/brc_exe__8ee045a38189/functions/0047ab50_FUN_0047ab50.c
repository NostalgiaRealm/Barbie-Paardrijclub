
/* ==== FUN_0047ab50 @ 0047ab50 ==== 
 * signature: undefined __thiscall FUN_0047ab50(void * this, short param_1)
 * body: 0047ab50-0047ab71
 */

void __thiscall FUN_0047ab50(void *this,short param_1)

{
  if (param_1 != 0) {
    *(int *)((int)this + 0xc0) = *(int *)((int)this + 0xc0) + 1;
    return;
  }
  *(int *)((int)this + 0xc0) = *(int *)((int)this + 0xc0) + -1;
  return;
}


