
/* ==== FUN_00409f40 @ 00409f40 ==== 
 * signature: undefined4 * __thiscall FUN_00409f40(void * this, int * param_1, char * param_2, char * param_3)
 * body: 00409f40-0040a05f
 */

undefined4 * __thiscall FUN_00409f40(void *this,int *param_1,char *param_2,char *param_3)

{
  undefined4 *this_00;
  char cVar1;
  void *this_01;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *unaff_EBX;
  char *pcVar6;
  char *pcVar7;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9ab1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00445fb0(this,param_1,param_2);
  this_00 = (undefined4 *)((int)this + 0xc4);
  *this_00 = 0;
  *(undefined2 *)((int)this + 200) = 0;
  iVar3 = -1;
  *(undefined ***)this = &PTR_FUN_007f068c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0684;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f0678;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0670;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0660;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  pcVar6 = param_3;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  param_2._0_2_ = ~(ushort)iVar3 - 1;
  FUN_0045f020(this_00,~(ushort)iVar3);
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = (char *)*this_00;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  *(short *)((int)this + 200) = (short)param_2;
  this_01 = operator_new(0x34);
  local_4._0_1_ = 2;
  if (this_01 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0042fef0(this_01,3000);
  }
  *(int **)((int)this + 0xcc) = piVar2;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*piVar2 + 0x1c))(0x32e6);
  (**(code **)(*(int *)(*(int *)((int)this + 0xcc) + 0xc) + 8))
            (-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  ExceptionList = unaff_EBX;
  return this;
}


