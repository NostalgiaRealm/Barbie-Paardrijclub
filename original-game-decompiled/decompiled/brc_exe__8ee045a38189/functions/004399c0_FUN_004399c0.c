
/* ==== FUN_004399c0 @ 004399c0 ==== 
 * signature: undefined __thiscall FUN_004399c0(void * this, int param_1)
 * body: 004399c0-00439a01
 */

void __thiscall FUN_004399c0(void *this,int param_1)

{
  if (*(short *)((int)this + 0x3b8) == 0) {
    *(int *)((int)this + 0x3b4) = param_1;
  }
  else if (*(int *)((int)this + 0x3b4) != param_1) {
    FUN_00439a70((int)this);
    *(int *)((int)this + 0x3b4) = param_1;
    FUN_00439a10((int)this);
    return;
  }
  return;
}


