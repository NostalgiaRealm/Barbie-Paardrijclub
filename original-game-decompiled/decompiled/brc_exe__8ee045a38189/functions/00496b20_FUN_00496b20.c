
/* ==== FUN_00496b20 @ 00496b20 ==== 
 * signature: undefined4 * __thiscall FUN_00496b20(void * this, byte param_1)
 * body: 00496b20-00496b45
 */

undefined4 * __thiscall FUN_00496b20(void *this,byte param_1)

{
  FUN_00496b70(this);
  FUN_00477cb0((undefined4 *)((int)this + 0x44));
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


