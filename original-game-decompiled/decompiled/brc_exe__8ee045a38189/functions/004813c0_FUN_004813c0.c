
/* ==== FUN_004813c0 @ 004813c0 ==== 
 * signature: undefined4 * __thiscall FUN_004813c0(void * this, int param_1)
 * body: 004813c0-004813e7
 */

undefined4 * __thiscall FUN_004813c0(void *this,int param_1)

{
  undefined4 uVar1;
  
  FUN_00477c80(this);
  *(undefined ***)this = &PTR_FUN_007f5dd8;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}


