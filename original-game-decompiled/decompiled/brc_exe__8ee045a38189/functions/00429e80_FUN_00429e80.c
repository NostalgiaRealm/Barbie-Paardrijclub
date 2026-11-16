
/* ==== FUN_00429e80 @ 00429e80 ==== 
 * signature: undefined4 * __thiscall FUN_00429e80(void * this, int * param_1, char * param_2)
 * body: 00429e80-0042a525
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00429e80(void *this,int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  void *pvVar7;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb0e0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_007f38cc;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f38c4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f38b8;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f38b0;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f38a0;
  _DAT_0080a0c8 = 1;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x248) = 1;
  *(undefined4 *)((int)this + 600) = 1;
  *(undefined2 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  piVar5 = (int *)((int)this + 0x220);
  *(undefined4 *)((int)this + 0x1dc) = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x1e0) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *piVar5 = 0;
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  FUN_0044d2f0(param_1,s_stable_omt_cache_00803ddc,1,1);
  *(undefined4 *)((int)this + 0x108) = 0;
  if (*(int *)(*(int *)((int)this + 0x1b8) + 0x280) == 4) {
    *(undefined2 *)((int)this + 0x218) = 1;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x294) = 0xffffffff;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x290) = 0xffffffff;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x28c) = 0xffffffff;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x288) = 0xffffffff;
  }
  else {
    FUN_0041bf00(this,(uchar *)s_tbQuitIn_008014d4,0);
    FUN_0041bf00(this,(uchar *)s_tbPagerIn_008014c8,1);
    FUN_0041bf00(this,(uchar *)s_tbCameraIn_008014bc,2);
    FUN_0041bf00(this,(uchar *)s_tbMapIn_008014b4,3);
    FUN_0041bf00(this,(uchar *)s_tbBagIn_008014ac,4);
    FUN_0041bf00(this,(uchar *)s_tbHelpIn_008014a0,5);
    FUN_0041bf00(this,(uchar *)s_tbHomeIn_00801494,6);
    *(undefined2 *)((int)this + 0x218) = 0;
  }
  *(undefined2 *)((int)this + 0xfc) = 1;
  FUN_0041be80(this,s_cursorIn_008014e0);
  *(undefined2 *)((int)this + 0xcc) = 1;
  FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_stablewhite_omt_00803dcc,0,0);
  FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_stabledap_omt_00803dbc,0,0);
  FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_stablepaint_omt_00803dac,0,0);
  FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_stablepal_omt_00803d9c,0,0);
  piVar2 = FUN_0041d020(this,s_headdap_00803ca0,(char *)0x0);
  *piVar5 = (int)piVar2;
  piVar2 = FUN_0041d020(this,s_headwhite_00803cb0,(char *)0x0);
  *(int **)((int)this + 0x224) = piVar2;
  piVar2 = FUN_0041d020(this,s_headpaint_00803cc0,(char *)0x0);
  *(int **)((int)this + 0x228) = piVar2;
  piVar2 = FUN_0041d020(this,s_headpal_00803cd0,(char *)0x0);
  *(int **)((int)this + 0x22c) = piVar2;
  pvVar3 = operator_new(0xa0);
  local_4._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*piVar5,7);
  }
  local_4._0_1_ = 0;
  *(undefined4 **)((int)this + 0x1d8) = puVar4;
  pvVar3 = operator_new(0xa0);
  local_4._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x224),7);
  }
  local_4._0_1_ = 0;
  *(undefined4 **)((int)this + 0x1dc) = puVar4;
  pvVar3 = operator_new(0xa0);
  local_4._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x228),7);
  }
  local_4._0_1_ = 0;
  *(undefined4 **)((int)this + 0x1e0) = puVar4;
  pvVar3 = operator_new(0xa0);
  local_4._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x22c),7);
  }
  *(undefined4 **)((int)this + 0x1e4) = puVar4;
  *(undefined4 *)(*piVar5 + 0x11c) = 0x3840;
  local_4 = (uint)local_4._1_3_ << 8;
  *(undefined4 *)(*(int *)((int)this + 0x224) + 0x11c) = 0x3841;
  *(undefined4 *)(*(int *)((int)this + 0x228) + 0x11c) = 0x3842;
  *(undefined4 *)(*(int *)((int)this + 0x22c) + 0x11c) = 0x3843;
  (**(code **)(*(int *)(*piVar5 + 0xc4) + 4))(0,1);
  (**(code **)(*(int *)(*(int *)((int)this + 0x224) + 0xc4) + 4))(0,1);
  (**(code **)(*(int *)(*(int *)((int)this + 0x228) + 0xc4) + 4))(0,1);
  (**(code **)(*(int *)(*(int *)((int)this + 0x22c) + 0xc4) + 4))(0,1);
  piVar5 = FUN_0041d020(this,s_namelists_00803d90,(char *)0x0);
  *(int **)((int)this + 0x200) = piVar5;
  (**(code **)(*piVar5 + 0x30))(1);
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x200),7);
  }
  *(undefined4 **)((int)this + 0x1ec) = puVar4;
  piVar5 = FUN_0041d020(this,s_nameplates_00803d84,(char *)0x0);
  *(int **)((int)this + 0x1fc) = piVar5;
  (**(code **)(*piVar5 + 0x30))(1);
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x1fc),7);
  }
  *(undefined4 **)((int)this + 0x1e8) = puVar4;
  piVar5 = FUN_0041d020(this,&DAT_00803d7c,(char *)0x0);
  *(int **)((int)this + 0x1c8) = piVar5;
  (**(code **)(piVar5[0x31] + 4))(0,1);
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x1c8),7);
  }
  *(undefined4 **)((int)this + 0x1d0) = puVar4;
  *(undefined4 *)(*(int *)((int)this + 0x1c8) + 0x11c) = 0x3849;
  (**(code **)(**(int **)((int)this + 0x1c8) + 0x38))(1);
  *(undefined4 *)((int)this + 600) = 1;
  piVar5 = FUN_0041d020(this,s_bstallwalk_00803d70,(char *)0x0);
  *(int **)((int)this + 0x1c0) = piVar5;
  (**(code **)(*piVar5 + 4))(0,0,0x43160000);
  piVar5 = FUN_0041d020(this,s_barbieAmbient_00803d60,(char *)0x0);
  *(int **)((int)this + 0x1c4) = piVar5;
  pvVar7 = (void *)0x1;
  (**(code **)(*piVar5 + 0x30))();
  piVar5 = FUN_0041d020(this,s_squirrel_00803d54,(char *)0x0);
  *(int **)((int)this + 0x24c) = piVar5;
  piVar5[0x47] = 0x3848;
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x24c),7);
  }
  *(undefined4 **)((int)this + 0x1d4) = puVar4;
  piVar5 = FUN_0041d020(this,s_MouthFlapStable_00803d44,(char *)0x0);
  *(int **)((int)this + 0x1cc) = piVar5;
  (**(code **)(*piVar5 + 0x30))(1);
  (**(code **)(**(int **)((int)this + 0x1cc) + 8))(0x432f0000,0xc0000000,0x42c80000);
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_0041d760((int)this);
  }
  *(char **)((int)this + 0x178) = s_stableamb_00803d38;
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_stableamb_00803d38,-1,0,0,0,1,0x28,0xffff,0,0);
  FUN_0041d250(this,s_pause_00800128);
  FUN_0041d250(this,s_pause_00800128);
  FUN_0041d250(this,s_pause_00800128);
  iVar1 = *(int *)(*(int *)((int)this + 0x1b8) + 0x3b4);
  if (iVar1 == 0) {
    pcVar6 = s_DB0554_00803d20;
  }
  else if (iVar1 == 1) {
    pcVar6 = s_DB0556_00803d28;
  }
  else {
    pcVar6 = s_DB0557_00803d30;
  }
  FUN_0041d250(this,pcVar6);
  FUN_0041d250(this,s_DB04108_00803d18);
  *(int *)(*(int *)((int)this + 0x1b8) + 0x3b4) = *(int *)(*(int *)((int)this + 0x1b8) + 0x3b4) + 1;
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  ExceptionList = pvVar7;
  return this;
}


