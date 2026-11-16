
/* ==== FUN_0040a8d0 @ 0040a8d0 ==== 
 * signature: undefined4 * __thiscall FUN_0040a8d0(void * this, int * param_1, char * param_2)
 * body: 0040a8d0-0040aabc
 */

undefined4 * __thiscall FUN_0040a8d0(void *this,int *param_1,char *param_2)

{
  int *piVar1;
  void *unaff_ESI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9ae8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_007f0eb8;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0eb0;
  *(undefined4 *)((int)this + 0x18U) = &PTR_FUN_007f0ea4;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0e9c;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0e8c;
  local_4 = 0;
  DAT_00809a72 = 1;
  FUN_0044d2f0(param_1,s_bellgame_omt_cache_00800d98,1,1);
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
  FUN_0041be80(this,s_cursorOut_008001f8);
  piVar1 = *(int **)((int)this + 0xec);
  *(undefined2 *)((int)this + 0xc4) = 1;
  (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x459c4000);
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_0041d760((int)this);
  }
  *(char **)((int)this + 0x178) = s_waterfall_00800d8c;
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_waterfall_00800d8c,-1,0,0,0,1,0x28,0xffff,0,0);
  FUN_0040b4a0(this);
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined2 *)((int)this + 0x1c2) = 0;
  *(undefined2 *)((int)this + 0x1c0) = 0;
  *(undefined2 *)((int)this + 0x1c4) = 0;
  FUN_0041d250(this,s_pause_00800128);
  FUN_0041d250(this,s_pause_00800128);
  FUN_0041d250(this,s_DB04146N_00800d80);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (int)this + 0x18U);
  ExceptionList = unaff_ESI;
  return this;
}


