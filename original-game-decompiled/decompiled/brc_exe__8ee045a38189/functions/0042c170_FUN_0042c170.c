
/* ==== FUN_0042c170 @ 0042c170 ==== 
 * signature: undefined4 * __thiscall FUN_0042c170(void * this, int * param_1, char * param_2)
 * body: 0042c170-0042c483
 */

undefined4 * __thiscall FUN_0042c170(void *this,int *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  void *unaff_EDI;
  char *pcVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb178;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_007f39d4;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f39cc;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f39c0;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f39b8;
  local_4 = 0;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f39a8;
  iVar1 = FUN_00446bf0(s_BridleEat_00803fd0);
  if (iVar1 == 0) {
    FUN_0044d2f0(param_1,s_tackroom_omt_cache_00803fbc,1,1);
  }
  *(undefined2 *)(param_1 + 0xff) = 0;
  if (param_1[0xa0] == 4) {
    (**(code **)(*param_1 + 0x44))(&DAT_007f25d0,1);
    ExceptionList = unaff_EDI;
    return this;
  }
  DAT_0080a2d4 = 1;
  *(undefined4 *)((int)this + 0x108) = 0;
  (**(code **)(*(int *)(*(int *)((int)this + 0x94) + 0x3c) + 8))(0x43a00000,0,0);
  *(undefined4 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x210) = 0;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x24c) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x278) = 0;
  *(undefined4 *)((int)this + 0x274) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x290) = 0;
  FUN_0041bf00(this,(uchar *)s_tbQuitIn_008014d4,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerIn_008014c8,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraIn_008014bc,2);
  FUN_0041bf00(this,(uchar *)s_tbMapIn_008014b4,3);
  FUN_0041bf00(this,(uchar *)s_tbBagIn_008014ac,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpIn_008014a0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeIn_00801494,6);
  FUN_0041c160(this,*(undefined4 *)(*(int *)((int)this + 0x94) + 0x40),
               *(undefined4 *)(*(int *)((int)this + 0x94) + 0x44));
  *(undefined2 *)((int)this + 0x29c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0x4b0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined2 *)((int)this + 0xfc) = 1;
  DAT_00809aa0 = 0;
  FUN_0041be80(this,s_cursorIn_008014e0);
  *(undefined2 *)((int)this + 0xc6) = 1;
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_0041d760((int)this);
  }
  *(char **)((int)this + 0x178) = s_stableamb2_00801fcc;
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_stableamb2_00801fcc,-1,0,0,0,1,0x28,0xffff,0,0);
  FUN_0042c610(this);
  FUN_0042fdc0(this);
  if (DAT_00809aa4 == 0) {
    if (DAT_0080a0cc != 0) goto LAB_0042c430;
    FUN_0041d250(this,s_pause_00800128);
    uVar2 = FUN_007dde82();
    if ((int)uVar2 % 5 == 0) {
      uVar2 = FUN_007dde82();
      if ((int)uVar2 % 5 == 0) {
        if (DAT_0080a0d0 == 0) {
          pcVar3 = s_DB04107_00803f9c;
        }
        else {
          pcVar3 = s_DB9023_00801078;
        }
      }
      else {
        pcVar3 = s_DB0530_00803fa4;
      }
    }
    else {
      pcVar3 = s_DB0537_00803fac;
    }
  }
  else {
    DAT_00809aa4 = 0;
    pcVar3 = s_DB9025_00803fb4;
  }
  FUN_0041d250(this,pcVar3);
LAB_0042c430:
  param_1[0xe9] = param_1[0xe9] + 1;
  FUN_0041e6a0(this);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  ExceptionList = unaff_EDI;
  return this;
}


