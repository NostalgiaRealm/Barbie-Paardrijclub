
/* ==== FUN_00469200 @ 00469200 ==== 
 * signature: undefined __thiscall FUN_00469200(void * this, short param_1)
 * body: 00469200-00469218
 */

void __thiscall FUN_00469200(void *this,short param_1)

{
  if (param_1 != 0) {
    *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
    return;
  }
  *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + -1;
  return;
}


