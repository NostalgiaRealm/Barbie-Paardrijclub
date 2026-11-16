
/* ==== FUN_00455be0 @ 00455be0 ==== 
 * signature: undefined4 * __thiscall FUN_00455be0(void * this, int param_1)
 * body: 00455be0-00455c6a
 */

undefined4 * __thiscall FUN_00455be0(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec036;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 4) = &DAT_007f4910;
    FUN_00477c80((undefined4 *)((int)this + 0x30));
    local_4 = 0;
  }
  FUN_0045f920(this,0);
  *(undefined ***)this = &PTR_FUN_007f48d8;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f48c8;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar1) = iVar1 + -0x2c;
  ExceptionList = local_c;
  return this;
}


