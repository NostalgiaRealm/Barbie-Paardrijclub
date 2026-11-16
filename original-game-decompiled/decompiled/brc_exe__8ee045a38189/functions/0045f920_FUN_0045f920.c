
/* ==== FUN_0045f920 @ 0045f920 ==== 
 * signature: undefined4 * __thiscall FUN_0045f920(void * this, int param_1)
 * body: 0045f920-0045f9b0
 */

undefined4 * __thiscall FUN_0045f920(void *this,int param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec7ca;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 4) = &DAT_007f4ce0;
    FUN_00477c80((undefined4 *)((int)this + 0x30));
    local_4 = 0;
  }
  FUN_004810f0(this,0);
  *(undefined ***)this = &PTR_FUN_007f4ca8;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f4c98;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar1) = iVar1 + -0x2c;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined2 *)((int)this + 0x2a) = 0;
  *(undefined2 *)((int)this + 0x28) = 0;
  ExceptionList = local_c;
  return this;
}


