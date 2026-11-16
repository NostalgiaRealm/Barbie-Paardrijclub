
/* ==== FUN_00413c50 @ 00413c50 ==== 
 * signature: undefined4 * __thiscall FUN_00413c50(void * this, int * param_1, char * param_2)
 * body: 00413c50-00413e0a
 */

undefined4 * __thiscall FUN_00413c50(void *this,int *param_1,char *param_2)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea288;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f1ad4;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f1acc;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f1ac0;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f1ab8;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f1aa8;
  FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_grooming_omt_cache_00801fd8,1,1);
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x244) = 0;
  FUN_0041bf00(this,(uchar *)s_tbQuitIn_008014d4,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerIn_008014c8,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraIn_008014bc,2);
  FUN_0041bf00(this,(uchar *)s_tbMapIn_008014b4,3);
  FUN_0041bf00(this,(uchar *)s_tbBagIn_008014ac,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpIn_008014a0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeIn_00801494,6);
  FUN_0041c160(this,*(undefined4 *)(*(int *)((int)this + 0x94) + 0x40),
               *(undefined4 *)(*(int *)((int)this + 0x94) + 0x44));
  FUN_0041be80(this,s_cursorIn_008014e0);
  *(undefined2 *)((int)this + 0xc4) = 1;
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_0041d760((int)this);
  }
  *(char **)((int)this + 0x178) = s_stableamb2_00801fcc;
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_stableamb2_00801fcc,-1,0,0,0,1,0x28,0xffff,0,0);
  FUN_00414ac0(this);
  FUN_0041d250(this,s_Pause_00801fc4);
  FUN_0041d250(this,s_Pause_00801fc4);
  FUN_0041d250(this,s_DB03058_00801fbc);
  FUN_0041d250(this,s_sPause_00801fb4);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  ExceptionList = this;
  return this;
}


