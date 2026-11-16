
/* ==== FUN_004ad5e0 @ 004ad5e0 ==== 
 * signature: undefined4 * __thiscall FUN_004ad5e0(void * this, byte param_1)
 * body: 004ad5e0-004ad5e7;004ad5f0-004ad61c
 */

undefined4 * __thiscall FUN_004ad5e0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_004ac9c0((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -0xc);
  }
  return puVar1 + -0xc;
}


