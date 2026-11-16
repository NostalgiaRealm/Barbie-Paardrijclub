
/* ==== FUN_004a1600 @ 004a1600 ==== 
 * signature: undefined4 * __thiscall FUN_004a1600(void * this, byte param_1)
 * body: 004a1600-004a1625
 */

undefined4 * __thiscall FUN_004a1600(void *this,byte param_1)

{
  FUN_004a1630(this);
  FUN_00477cb0((undefined4 *)((int)this + 0x4c));
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


