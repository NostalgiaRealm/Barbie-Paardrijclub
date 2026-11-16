
/* ==== FUN_004c3990 @ 004c3990 ==== 
 * signature: undefined4 * __thiscall FUN_004c3990(void * this, int param_1)
 * body: 004c3990-004c3a36
 */

undefined4 * __thiscall FUN_004c3990(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ef15d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f68f8;
    FUN_00477c80((undefined4 *)((int)this + 0xa4));
    local_4 = 0;
  }
  FUN_00474000(this,0,0);
  *(undefined ***)this = &PTR_FUN_007f6838;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f6828;
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar1 + 0xc) = iVar1 + -0x94;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0x30) = 3;
  ExceptionList = local_c;
  return this;
}


