
/* ==== FUN_00450300 @ 00450300 ==== 
 * signature: undefined4 * __thiscall FUN_00450300(void * this, int param_1)
 * body: 00450300-00450407
 */

undefined4 * __thiscall FUN_00450300(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebd84;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0046fce0(this);
  local_4 = 0;
  FUN_0045c060((undefined4 *)((int)this + 0xd0));
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined2 *)((int)this + 0xe8) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 1;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 1;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  piVar1 = FUN_0046c780();
  iVar2 = (**(code **)(*piVar1 + 0x3c))();
  *(undefined4 *)((int)this + 0x10c) = 1;
  *(uint *)((int)this + 0x108) = (uint)(iVar2 != 0);
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined ***)this = &PTR_FUN_007f45f0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_007f45e8;
  *(undefined ***)((int)this + 0x1c) = &PTR_FUN_007f45d8;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f45d0;
  *(undefined4 *)((int)this + 0xd0) = &PTR_FUN_007f45c8;
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_1 + 0x90);
  ExceptionList = pvStack_c;
  return this;
}


