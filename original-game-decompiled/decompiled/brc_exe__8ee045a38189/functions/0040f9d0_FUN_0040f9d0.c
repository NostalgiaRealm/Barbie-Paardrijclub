
/* ==== FUN_0040f9d0 @ 0040f9d0 ==== 
 * signature: undefined4 * __thiscall FUN_0040f9d0(void * this, int * param_1, char * param_2)
 * body: 0040f9d0-0040fbcc
 */

undefined4 * __thiscall FUN_0040f9d0(void *this,int *param_1,char *param_2)

{
  int *piVar1;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9e88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f12a4;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f129c;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f1290;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f1288;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f1278;
  FUN_0044d2f0(param_1,s_carousel_omt_cache_00801588,1,1);
  *(undefined4 *)((int)this + 0x108) = 1;
  FUN_0041bf00(this,(uchar *)s_tbQuitOut_008001ec,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerOut_008001e0,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraOut_008001d4,2);
  FUN_0041bf00(this,(uchar *)s_tbMapOut_008001c8,3);
  FUN_0041bf00(this,(uchar *)s_tbBagOut_008001bc,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpOut_008001b0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeOut_008001a4,6);
  FUN_0041c160(this,*(undefined4 *)(*(int *)((int)this + 0x94) + 0x40),
               *(undefined4 *)(*(int *)((int)this + 0x94) + 0x44));
  *(undefined2 *)((int)this + 0x1c4) = 1;
  *(undefined2 *)((int)this + 0x1c0) = 0;
  DAT_00809aa0 = 1;
  *(undefined4 *)((int)this + 0x160) = 0x31d;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined2 *)((int)this + 0xfc) = 1;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined4 *)((int)this + 0x210) = 1;
  *(undefined4 *)((int)this + 0x20c) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 500) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  FUN_0041be80(this,s_cursorOut_008001f8);
  piVar1 = *(int **)((int)this + 0xec);
  (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x459c4000);
  *(undefined2 *)((int)this + 0xc4) = 1;
  FUN_00410d50((int)this);
  *(int *)(*(int *)((int)this + 0x1b8) + 0x324) = *(int *)(*(int *)((int)this + 0x1b8) + 0x324) + 1;
  *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x35c) = 1;
  FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  ExceptionList = unaff_ESI;
  return this;
}


