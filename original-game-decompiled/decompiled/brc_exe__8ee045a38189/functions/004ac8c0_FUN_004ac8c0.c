
/* ==== FUN_004ac8c0 @ 004ac8c0 ==== 
 * signature: undefined4 * __thiscall FUN_004ac8c0(void * this, byte param_1)
 * body: 004ac8c0-004ac8c7;004ac8d0-004ac902
 */

undefined4 * __thiscall FUN_004ac8c0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_004a2630((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -0x22);
  }
  return puVar1 + -0x22;
}


