
/* ==== FUN_004ac930 @ 004ac930 ==== 
 * signature: undefined4 * __thiscall FUN_004ac930(void * this, int param_1)
 * body: 004ac930-004ac9bb
 */

undefined4 * __thiscall FUN_004ac930(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eed6a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 4) = &DAT_007f6610;
    FUN_00477c80((undefined4 *)((int)this + 0x30));
    local_4 = 0;
  }
  FUN_004810f0(this,0);
  *(undefined ***)this = &PTR_FUN_007f65e8;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f65d8;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar1) = iVar1 + -0x2c;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  ExceptionList = local_c;
  return this;
}


