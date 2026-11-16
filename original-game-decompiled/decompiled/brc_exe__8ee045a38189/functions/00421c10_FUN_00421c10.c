
/* ==== FUN_00421c10 @ 00421c10 ==== 
 * signature: undefined4 * __thiscall FUN_00421c10(void * this, byte param_1)
 * body: 00421c10-00421c4b
 */

undefined4 * __thiscall FUN_00421c10(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_007f34d8;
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


