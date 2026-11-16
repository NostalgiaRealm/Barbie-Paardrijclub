
/* ==== FUN_0040de80 @ 0040de80 ==== 
 * signature: undefined4 * __thiscall FUN_0040de80(void * this, int * param_1, char * param_2)
 * body: 0040de80-0040e1c4
 */

undefined4 * __thiscall FUN_0040de80(void *this,int *param_1,char *param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9d34;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f1178;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f1170;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f1164;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f115c;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f114c;
  iVar1 = FUN_00446bf0(s_certificatebtn_00801504);
  if (iVar1 == 0) {
    FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_bulletinboard_omt_cache_008014ec,1,1);
  }
  DAT_00809a74 = 0;
  *(undefined2 *)((int)this + 0x1d6) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined2 *)((int)this + 0x1d4) = 0;
  FUN_0041be80(this,s_cursorIn_008014e0);
  *(undefined4 *)((int)this + 0x108) = 0;
  FUN_0041bf00(this,(uchar *)s_tbQuitIn_008014d4,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerIn_008014c8,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraIn_008014bc,2);
  FUN_0041bf00(this,(uchar *)s_tbMapIn_008014b4,3);
  FUN_0041bf00(this,(uchar *)s_tbBagIn_008014ac,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpIn_008014a0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeIn_00801494,6);
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  pvVar2 = operator_new(0xd4);
  local_4._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(pvVar2,(int)this);
  }
  *(int **)((int)this + 0x1e4) = piVar3;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar3 + 0xc))(s_handbookbtn_00801488,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1e4) + 0xac) + 0x11c) = 10000;
  pvVar2 = operator_new(0xd4);
  pvStack_c._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(pvVar2,(int)this);
  }
  *(int **)((int)this + 0x1e8) = piVar3;
  pvVar2 = (void *)0x0;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  (**(code **)(*piVar3 + 0xc))(s_certificatebtn_00801504);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1e8) + 0xac) + 0x11c) = 0x2711;
  pcStack_8 = operator_new(0xd4);
  if (pcStack_8 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(pcStack_8,(int)this);
  }
  *(int **)((int)this + 0x1ec) = piVar3;
  (**(code **)(*piVar3 + 0xc))(s_cluebtn_00801480,0);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1ec) + 0xac) + 0x11c) = 0x2712;
  this_00 = operator_new(0xd4);
  if (this_00 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401000(this_00,(int)this);
  }
  iVar1 = *(int *)((int)this + 0x1b8);
  *(undefined4 **)((int)this + 0x1f0) = puVar4;
  iVar6 = 0;
  piVar3 = (int *)(iVar1 + 0x338);
  iVar5 = 4;
  do {
    if (*piVar3 != 0) {
      iVar6 = iVar6 + 1;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar6 == 2) {
    *(undefined4 *)(iVar1 + 0x37c) = 1;
  }
  else if (iVar6 == 4) {
    *(undefined4 *)(iVar1 + 0x37c) = 2;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x1b8) + 0x37c);
  if (iVar1 == 0) {
    pcVar7 = s_secretvalleyriderbtn_00801448;
    iVar1 = **(int **)((int)this + 0x1f0);
  }
  else {
    if (iVar1 == 1) {
      (**(code **)(**(int **)((int)this + 0x1f0) + 0xc))(s_moonriderbtn_00801460,0);
      goto LAB_0040e155;
    }
    if (iVar1 != 2) goto LAB_0040e155;
    pcVar7 = s_starriderbtn_00801470;
    iVar1 = **(int **)((int)this + 0x1f0);
  }
  (**(code **)(iVar1 + 0xc))(pcVar7,0);
LAB_0040e155:
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1f0) + 0xac) + 0x11c) = 0x2714;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  *(undefined2 *)((int)this + 0xc4) = 1;
  ExceptionList = pvVar2;
  return this;
}


