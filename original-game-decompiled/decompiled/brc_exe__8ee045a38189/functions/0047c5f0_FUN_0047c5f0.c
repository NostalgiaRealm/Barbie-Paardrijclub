
/* ==== FUN_0047c5f0 @ 0047c5f0 ==== 
 * signature: undefined4 * __thiscall FUN_0047c5f0(void * this, int param_1)
 * body: 0047c5f0-0047c6b0
 */

undefined4 * __thiscall FUN_0047c5f0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007edc62;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != 0) {
    ExceptionList = &pvStack_c;
    *(undefined **)((int)this + 4) = &DAT_007f5c40;
    FUN_00477c80((undefined4 *)((int)this + 0x40));
    local_4 = 0;
  }
  FUN_0045f920(this,0);
  *(undefined ***)this = &PTR_FUN_007f5bf0;
  local_4 = 1;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = &PTR_FUN_007f5be0;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)((int)this + iVar1) = iVar1 + -0x3c;
  piVar2 = FUN_0046c780();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x34))();
  iVar1 = *piVar2;
  pvVar3 = (void *)0x0;
  *(int **)((int)this + 0x2c) = piVar2;
  (**(code **)(iVar1 + 0xc))(1,1,0,0);
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  *(undefined2 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x36) = 0;
  *(undefined2 *)((int)this + 0x38) = 1;
  ExceptionList = pvVar3;
  return this;
}


