
/* ==== FUN_004815a0 @ 004815a0 ==== 
 * signature: undefined4 * __thiscall FUN_004815a0(void * this, int param_1)
 * body: 004815a0-0048164a
 */

undefined4 * __thiscall FUN_004815a0(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edefa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f5eb0;
    FUN_00477c80((undefined4 *)((int)this + 0x54));
    local_4 = 0;
  }
  FUN_0046d780(this,0);
  *(undefined ***)this = &PTR_FUN_007f5df8;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f5de8;
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar1 + 0xc) = iVar1 + -0x44;
  *(undefined2 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined2 *)((int)this + 0x44) = 0;
  *(undefined2 *)((int)this + 0x42) = 0;
  *(undefined2 *)((int)this + 0x40) = 0;
  *(undefined2 *)((int)this + 0x46) = 0xffff;
  *(undefined2 *)((int)this + 0x48) = 0xffff;
  *(undefined2 *)((int)this + 0x4a) = 0xffff;
  ExceptionList = local_c;
  return this;
}


