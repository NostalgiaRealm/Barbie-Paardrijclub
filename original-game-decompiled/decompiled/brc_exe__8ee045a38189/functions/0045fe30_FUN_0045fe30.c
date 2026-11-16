
/* ==== FUN_0045fe30 @ 0045fe30 ==== 
 * signature: undefined4 * __thiscall FUN_0045fe30(void * this, byte param_1)
 * body: 0045fe30-0045fe37;0045fe40-0045fe6c
 */

undefined4 * __thiscall FUN_0045fe30(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_0045f9c0((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -0xc);
  }
  return puVar1 + -0xc;
}


