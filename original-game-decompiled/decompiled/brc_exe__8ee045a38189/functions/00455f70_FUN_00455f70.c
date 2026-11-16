
/* ==== FUN_00455f70 @ 00455f70 ==== 
 * signature: undefined4 * __thiscall FUN_00455f70(void * this, byte param_1)
 * body: 00455f70-00455f77;00455f80-00455fac
 */

undefined4 * __thiscall FUN_00455f70(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_00455c70((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -0xc);
  }
  return puVar1 + -0xc;
}


