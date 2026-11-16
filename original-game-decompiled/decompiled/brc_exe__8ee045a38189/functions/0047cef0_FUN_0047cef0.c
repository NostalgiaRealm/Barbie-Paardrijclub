
/* ==== FUN_0047cef0 @ 0047cef0 ==== 
 * signature: undefined4 * __thiscall FUN_0047cef0(void * this, byte param_1)
 * body: 0047cef0-0047cef7;0047cf00-0047cf2c
 */

undefined4 * __thiscall FUN_0047cef0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_0047c6c0((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -0x10);
  }
  return puVar1 + -0x10;
}


