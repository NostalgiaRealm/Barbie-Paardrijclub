
/* ==== FUN_004a1550 @ 004a1550 ==== 
 * signature: undefined4 * __thiscall FUN_004a1550(void * this, int param_1)
 * body: 004a1550-004a15ff
 */

undefined4 * __thiscall FUN_004a1550(void *this,int param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee9c2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != 0) {
    ExceptionList = &pvStack_c;
    *(undefined **)((int)this + 0x10) = &DAT_007f6488;
    FUN_00477c80((undefined4 *)((int)this + 0x4c));
    local_4 = 0;
  }
  FUN_0046d780(this,0);
  *(undefined ***)this = &PTR_FUN_007f63d0;
  local_4 = 1;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x10 + (int)this) = &PTR_FUN_007f63c0;
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)((int)this + iVar1 + 0xc) = iVar1 + -0x3c;
  FUN_004a16d0((int)this);
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  piVar3 = FUN_0046c780();
  sVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_0046f480(this,sVar2);
  ExceptionList = pvStack_c;
  return this;
}


