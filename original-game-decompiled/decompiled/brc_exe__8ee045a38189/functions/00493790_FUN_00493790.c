
/* ==== FUN_00493790 @ 00493790 ==== 
 * signature: undefined4 * __thiscall FUN_00493790(void * this, int * param_1)
 * body: 00493790-004938a0
 */

undefined4 * __thiscall FUN_00493790(void *this,int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee083;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0045c060(this);
  puVar1 = (undefined4 *)((int)this + 0xc);
  local_4 = 0;
  FUN_0045be30(puVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined ***)this = &PTR_FUN_007f5f18;
  *puVar1 = &PTR_FUN_007f5f08;
  piVar5 = FUN_0046c780();
  (**(code **)(*piVar5 + 8))(-(uint)(this != (void *)0x0) & (uint)puVar1);
  piVar2 = (int *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x34) = unaff_retaddr;
  *piVar2 = *param_1;
  *(int *)((int)this + 0x20) = param_1[1];
  *(int *)((int)this + 0x24) = param_1[2];
  *(int *)((int)this + 0x28) = param_1[3];
  FUN_0046fc80();
  if (DAT_008253f4 == 0) {
    *(short *)((int)this + 0x2c) =
         (short)((*(int *)((int)this + 0x24) - *piVar2) / 2) + *(short *)piVar2;
    *(short *)((int)this + 0x2e) =
         (short)((*(int *)((int)this + 0x28) - *(int *)((int)this + 0x20)) / 2) +
         *(short *)((int)this + 0x20);
  }
  else {
    FUN_00493a90(this,DAT_008253f8,DAT_008253fc);
  }
  sVar4 = FUN_0046c8b0((int)piVar5);
  *(short *)((int)this + 0x30) = sVar4 >> 1;
  sVar4 = FUN_0046c8c0((int)piVar5);
  iVar3 = **(int **)((int)this + 0x34);
  *(short *)((int)this + 0x32) = sVar4 >> 1;
  (**(code **)(iVar3 + 0x20))(*(undefined2 *)((int)this + 0x30),sVar4 >> 1);
  ExceptionList = unaff_ESI;
  return this;
}


