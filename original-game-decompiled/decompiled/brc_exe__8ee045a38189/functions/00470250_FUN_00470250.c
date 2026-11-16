
/* ==== FUN_00470250 @ 00470250 ==== 
 * signature: undefined4 * __thiscall FUN_00470250(void * this, int param_1)
 * body: 00470250-004702ea
 */

undefined4 * __thiscall FUN_00470250(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed3a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f5450;
    FUN_00477c80((undefined4 *)((int)this + 0x44));
    local_4 = 0;
  }
  FUN_0046d780(this,0);
  *(undefined ***)this = &PTR_FUN_007f5398;
  local_4 = 1;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f5388;
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar1 + 0xc) = iVar1 + -0x34;
  FUN_00471140((int)this);
  ExceptionList = local_c;
  return this;
}


