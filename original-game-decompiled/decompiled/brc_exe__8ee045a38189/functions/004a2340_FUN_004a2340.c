
/* ==== FUN_004a2340 @ 004a2340 ==== 
 * signature: undefined4 * __thiscall FUN_004a2340(void * this, int param_1)
 * body: 004a2340-004a23da
 */

undefined4 * __thiscall FUN_004a2340(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eeab2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 4) = &DAT_007f64b8;
    FUN_00477c80((undefined4 *)((int)this + 0x34));
    local_4 = 0;
  }
  FUN_004810f0(this,0);
  *(undefined ***)this = &PTR_FUN_007f64a0;
  local_4 = 1;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f6490;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar1) = iVar1 + -0x30;
  FUN_004a24c0((int)this);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  ExceptionList = local_c;
  return this;
}


