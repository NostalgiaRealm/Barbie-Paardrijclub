
/* ==== FUN_00459640 @ 00459640 ==== 
 * signature: undefined4 * __thiscall FUN_00459640(void * this, int param_1)
 * body: 00459640-004596cb
 */

undefined4 * __thiscall FUN_00459640(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec33a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f4b30;
    FUN_00477c80((undefined4 *)((int)this + 0x54));
    local_4 = 0;
  }
  FUN_004815a0(this,0);
  *(undefined ***)this = &PTR_FUN_007f4a70;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f4a60;
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar1 + 0xc) = iVar1 + -0x44;
  ExceptionList = local_c;
  return this;
}


