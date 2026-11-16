
/* ==== FUN_00497ae0 @ 00497ae0 ==== 
 * signature: undefined4 * __thiscall FUN_00497ae0(void * this, byte param_1)
 * body: 00497ae0-00497b05
 */

undefined4 * __thiscall FUN_00497ae0(void *this,byte param_1)

{
  FUN_00497b10(this);
  FUN_00477cb0((undefined4 *)((int)this + 0x68));
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


