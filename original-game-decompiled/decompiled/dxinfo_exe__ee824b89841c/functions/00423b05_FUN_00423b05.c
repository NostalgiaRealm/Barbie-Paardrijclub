
/* ==== FUN_00423b05 @ 00423b05 ==== 
 * signature: undefined __thiscall FUN_00423b05(void * this, int param_1)
 * body: 00423b05-00423b32
 */

void __thiscall FUN_00423b05(void *this,int param_1)

{
  void *this_00;
  uint uVar1;
  
  this_00 = *(void **)((int)this + 0x14);
  uVar1 = FUN_004236b4(this_00,*(int *)((int)this + 8));
  uVar1 = uVar1 & 0xfffffdff;
  if (param_1 != 0) {
    uVar1 = uVar1 | 0x200;
  }
  FUN_004236c5(this_00,*(int *)((int)this + 8),uVar1);
  return;
}


