
/* ==== FUN_0040bd90 @ 0040bd90 ==== 
 * signature: undefined4 * __thiscall FUN_0040bd90(void * this, byte param_1)
 * body: 0040bd90-0040bdcb
 */

undefined4 * __thiscall FUN_0040bd90(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_007f0fbc;
  piVar1 = *(int **)(*(int *)((int)this + 8) + 0x100);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_008098d4;
  }
  FUN_00446c80(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


