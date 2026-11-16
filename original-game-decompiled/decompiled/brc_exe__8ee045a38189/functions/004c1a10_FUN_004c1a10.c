
/* ==== FUN_004c1a10 @ 004c1a10 ==== 
 * signature: undefined __thiscall FUN_004c1a10(void * this, short param_1)
 * body: 004c1a10-004c1a22
 */

void __thiscall FUN_004c1a10(void *this,short param_1)

{
  *(int *)this = *(int *)((int)this + 8) * (int)param_1 + *(int *)((int)this + 4);
  return;
}


