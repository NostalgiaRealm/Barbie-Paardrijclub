
/* ==== FUN_004a24e0 @ 004a24e0 ==== 
 * signature: undefined4 * __thiscall FUN_004a24e0(void * this, byte param_1)
 * body: 004a24e0-004a24e7;004a24f0-004a251c
 */

undefined4 * __thiscall FUN_004a24e0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_004a23e0((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -0xd);
  }
  return puVar1 + -0xd;
}


