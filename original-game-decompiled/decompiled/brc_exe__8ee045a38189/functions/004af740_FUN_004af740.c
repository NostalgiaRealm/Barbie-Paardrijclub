
/* ==== FUN_004af740 @ 004af740 ==== 
 * signature: undefined __thiscall FUN_004af740(void * this, int param_1)
 * body: 004af740-004af75a
 */

void __thiscall FUN_004af740(void *this,int param_1)

{
  *(int *)((int)this + 4) = param_1;
  if (param_1 == 0) {
    *(ushort *)((int)this + 8) = *(ushort *)((int)this + 8) & 0xffbf;
    return;
  }
  *(byte *)((int)this + 8) = *(byte *)((int)this + 8) | 0x40;
  return;
}


