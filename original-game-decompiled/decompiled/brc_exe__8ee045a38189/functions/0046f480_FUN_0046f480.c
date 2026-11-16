
/* ==== FUN_0046f480 @ 0046f480 ==== 
 * signature: undefined __thiscall FUN_0046f480(void * this, short param_1)
 * body: 0046f480-0046f4c2
 */

void __thiscall FUN_0046f480(void *this,short param_1)

{
  if (param_1 < 9) {
    *(undefined4 *)((int)this + 0x34) = 1;
    return;
  }
  if (param_1 == 0x10) {
    if (DAT_00808004 != 0) {
      *(undefined4 *)((int)this + 0x34) = 4;
      return;
    }
    *(undefined4 *)((int)this + 0x34) = 2;
    return;
  }
  *(undefined4 *)((int)this + 0x34) = 5;
  return;
}


