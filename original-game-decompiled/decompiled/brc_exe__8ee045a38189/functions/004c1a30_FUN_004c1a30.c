
/* ==== FUN_004c1a30 @ 004c1a30 ==== 
 * signature: undefined __thiscall FUN_004c1a30(void * this, short param_1)
 * body: 004c1a30-004c1a52
 */

void __thiscall FUN_004c1a30(void *this,short param_1)

{
  *(int *)this = *(int *)((int)this + 8) * (int)param_1 + *(int *)((int)this + 4);
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x14) * (int)param_1 + *(int *)((int)this + 0xc)
  ;
  return;
}


