
/* ==== FUN_00423acc @ 00423acc ==== 
 * signature: undefined __thiscall FUN_00423acc(void * this, int param_1)
 * body: 00423acc-00423b04
 */

void __thiscall FUN_00423acc(void *this,int param_1)

{
  void *this_00;
  uint uVar1;
  
  this_00 = *(void **)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x18) = 1;
  uVar1 = FUN_004236b4(this_00,*(int *)((int)this + 8));
  uVar1 = uVar1 & 0xfbffffff;
  if (param_1 == 0) {
    uVar1 = uVar1 | 0x4000000;
  }
  FUN_004236c5(this_00,*(int *)((int)this + 8),uVar1);
  return;
}


