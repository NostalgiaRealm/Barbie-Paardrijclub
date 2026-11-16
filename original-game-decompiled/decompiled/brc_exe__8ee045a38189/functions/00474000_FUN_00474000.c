
/* ==== FUN_00474000 @ 00474000 ==== 
 * signature: undefined4 * __thiscall FUN_00474000(void * this, undefined2 param_1, int param_2)
 * body: 00474000-004740ec
 */

undefined4 * __thiscall FUN_00474000(void *this,undefined2 param_1,int param_2)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed59d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 != 0) {
    ExceptionList = &local_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f56e0;
    FUN_00477c80((undefined4 *)((int)this + 0x98));
    local_4 = 0;
  }
  FUN_0046d780(this,0);
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined ***)this = &PTR_FUN_007f5620;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f5610;
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar1 + 0xc) = iVar1 + -0x88;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined2 *)((int)this + 0x5c) = 0;
  *(undefined2 *)((int)this + 0x58) = 0;
  *(undefined2 *)((int)this + 0x56) = 0;
  *(undefined2 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined2 *)((int)this + 0x5e) = 0;
  *(undefined2 *)((int)this + 0x60) = 0;
  *(undefined2 *)((int)this + 0x62) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined2 *)((int)this + 0x92) = 0;
  *(undefined2 *)((int)this + 0x5a) = param_1;
  *(undefined4 *)((int)this + 100) = 0xffffffff;
  ExceptionList = local_c;
  return this;
}


