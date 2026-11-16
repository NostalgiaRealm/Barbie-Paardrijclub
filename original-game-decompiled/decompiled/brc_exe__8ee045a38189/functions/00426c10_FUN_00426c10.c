
/* ==== FUN_00426c10 @ 00426c10 ==== 
 * signature: undefined __thiscall FUN_00426c10(void * this, short param_1)
 * body: 00426c10-00426c2b
 */

void __thiscall FUN_00426c10(void *this,short param_1)

{
  *(short *)((int)this + 0x14) = param_1;
  if ((param_1 == 0) && (*(short *)((int)this + 0x16) != 0)) {
    (**(code **)(*(int *)this + 0xc))();
  }
  return;
}


