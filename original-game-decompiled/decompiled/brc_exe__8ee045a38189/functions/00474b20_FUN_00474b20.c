
/* ==== FUN_00474b20 @ 00474b20 ==== 
 * signature: undefined4 * __thiscall FUN_00474b20(void * this, byte param_1)
 * body: 00474b20-00474b45
 */

undefined4 * __thiscall FUN_00474b20(void *this,byte param_1)

{
  thunk_FUN_004713d0(this);
  FUN_00477cb0((undefined4 *)((int)this + 0x54));
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


