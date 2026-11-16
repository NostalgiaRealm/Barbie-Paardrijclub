
/* ==== FUN_0048153d @ 0048153d ==== 
 * signature: undefined4 * __thiscall FUN_0048153d(void * this, byte param_1)
 * body: 0048153d-0048153f
 */

undefined4 * __thiscall FUN_0048153d(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this - *(int *)((int)this + -4));
  FUN_00481170((int)puVar1);
  FUN_00477cb0(puVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(puVar1 + -10);
  }
  return puVar1 + -10;
}


