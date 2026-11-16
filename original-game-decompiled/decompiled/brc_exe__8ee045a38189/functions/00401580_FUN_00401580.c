
/* ==== FUN_00401580 @ 00401580 ==== 
 * signature: undefined4 * __thiscall FUN_00401580(void * this, int * param_1, char * param_2)
 * body: 00401580-00401b0a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00401580(void *this,int *param_1,char *param_2)

{
  float fVar1;
  int *piVar2;
  void *this_00;
  undefined4 *puVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char acStack_30 [4];
  char acStack_2c [4];
  undefined3 uStack_28;
  char cStack_25;
  char cStack_24;
  void *pvStack_20;
  undefined1 uStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e96be;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  puVar3 = (undefined4 *)((int)this + 0x18);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f048c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f0484;
  *puVar3 = &PTR_FUN_007f0478;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f0470;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f0460;
  FUN_0044d2f0(param_1,s_applesort_omt_cache_00800204,1,1);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (uint)puVar3);
  (**(code **)(*(int *)(DAT_0080a500 + 0x18) + 8))(-(uint)(this != (void *)0x0) & (uint)puVar3);
  if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) != 4) {
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 4;
    *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) = 0;
  }
  FUN_0041be80(this,s_cursorOut_008001f8);
  *(undefined2 *)((int)this + 0xc4) = 1;
  *(undefined2 *)((int)this + 0xce) = 1;
  *(undefined4 *)((int)this + 0xd0) = 0x11;
  *(undefined4 *)((int)this + 0x108) = 1;
  FUN_0041bf00(this,(uchar *)s_tbQuitOut_008001ec,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerOut_008001e0,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraOut_008001d4,2);
  FUN_0041bf00(this,(uchar *)s_tbMapOut_008001c8,3);
  FUN_0041bf00(this,(uchar *)s_tbBagOut_008001bc,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpOut_008001b0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeOut_008001a4,6);
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_0041d760((int)this);
  }
  *(undefined **)((int)this + 0x178) = &DAT_0080019c;
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_0080019c,-1,0,0,0,1,0x28,0xffff,0,0);
  piVar2 = FUN_0041d020(this,s_apple_buckets_0080018c,(char *)0x0);
  piVar2[0x47] = 0x2719;
  this_00 = operator_new(0xa0);
  pvStack_c._0_1_ = 1;
  if (this_00 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00401160(this_00,this,(int)piVar2,7);
  }
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  *(undefined4 **)((int)this + 0x24c) = puVar3;
  piVar2 = FUN_0041d020(this,s_red_apple2_00800180,(char *)0x0);
  *(int **)((int)this + 0x1f0) = piVar2;
  (**(code **)(*piVar2 + 4))(0x42100000,0,0x42960000);
  piVar2 = FUN_0041d020(this,s_green_apple_00800174,(char *)0x0);
  *(int **)((int)this + 500) = piVar2;
  piVar2 = FUN_0041d020(this,s_red_bounce_00800168,(char *)0x0);
  *(int **)((int)this + 0x200) = piVar2;
  FUN_00401500(piVar2);
  piVar2 = FUN_0041d020(this,s_green_bounce_00800158,(char *)0x0);
  *(int **)((int)this + 0x1fc) = piVar2;
  FUN_00401500(piVar2);
  iVar8 = 1;
  *(undefined4 *)((int)this + 0x1f8) = 0;
  piVar2 = (int *)((int)this + 0x208);
  do {
    s_flipper_0080014c[7] = (char)iVar8 + '0';
    piVar4 = FUN_0041d020(this,s_flipper_0080014c,(char *)0x0);
    *piVar2 = (int)piVar4;
    piVar4[0x47] = iVar8 + 10000;
    pvStack_c = operator_new(0xa0);
    uStack_18 = 2;
    if (pvStack_c == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00401160(pvStack_c,this,*piVar2,7);
    }
    piVar2[9] = (int)puVar3;
    iVar8 = iVar8 + 1;
    piVar2 = piVar2 + 1;
    uStack_18 = 0;
  } while (iVar8 < 9);
  *(undefined4 *)((int)this + 0x1c4) = 0;
  iVar8 = 0;
  do {
    *(undefined4 *)((int)this + iVar8 * 4 + 0x1e8) = 0;
    iVar9 = 0;
    iVar6 = iVar8 * 3 + 0x74;
    do {
      if (iVar8 == 0) {
        acStack_2c[0] = s_green_apple_0080013c[4];
        acStack_2c[1] = s_green_apple_0080013c[5];
        acStack_2c[2] = s_green_apple_0080013c[6];
        acStack_2c[3] = s_green_apple_0080013c[7];
        acStack_30[0] = s_green_apple_0080013c[0];
        acStack_30[1] = s_green_apple_0080013c[1];
        acStack_30[2] = s_green_apple_0080013c[2];
        acStack_30[3] = s_green_apple_0080013c[3];
        _uStack_28 = CONCAT13((char)iVar9 + 'A',(int3)s_green_apple_0080013c._8_4_);
        cStack_24 = s_green_apple_0080013c[0xc];
        piVar2 = FUN_0041d020(this,s_green_apple_00800174,acStack_30);
        *(int **)((int)this + iVar9 * 4 + 0x1d0) = piVar2;
      }
      else {
        piVar2 = FUN_0041d020(this,s_red_apple2_00800180,&stack0xffffffc4);
        *(int **)((int)this + (iVar6 + iVar9) * 4) = piVar2;
      }
      if (iVar9 == 0) {
        piVar2 = *(int **)((int)this + iVar6 * 4);
        iVar11 = piVar2[3];
        iVar7 = *piVar2;
        fVar1 = *(float *)(&stack0xffffffbc + iVar8 * 4);
        uVar10 = 0x43a08000;
LAB_0040195f:
        (**(code **)(iVar7 + 4))(fVar1,uVar10,iVar11);
      }
      else if (iVar9 == 1) {
        piVar2 = *(int **)((int)this + iVar6 * 4 + 4);
        (**(code **)(*piVar2 + 4))
                  (*(float *)(&stack0xffffffbc + iVar8 * 4) - 10.0,0x439f8000,piVar2[3]);
      }
      else if (iVar9 == 2) {
        piVar2 = *(int **)((int)this + iVar6 * 4 + 8);
        iVar11 = piVar2[3];
        iVar7 = *piVar2;
        fVar1 = *(float *)(&stack0xffffffbc + iVar8 * 4) + 10.0;
        uVar10 = 0x439e8000;
        goto LAB_0040195f;
      }
      (**(code **)(**(int **)((int)this + (iVar6 + iVar9) * 4) + 0x30))(1);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    iVar8 = iVar8 + 1;
    if (1 < iVar8) {
      *(undefined4 *)((int)this + 0x1cc) = 0;
      *(undefined2 *)((int)this + 0x1c0) = 0;
      *(undefined2 *)((int)this + 0x1c2) = 0;
      pvStack_c = *(void **)(*(int *)((int)this + 0x1b8) + 0x328);
      fVar1 = (float)(int)pvStack_c;
      *(float *)((int)this + 600) = fVar1 * _DAT_008098e0 + 72.0;
      *(float *)((int)this + 0x25c) = fVar1 * _DAT_008098e4 + 30.0;
      fVar1 = fVar1 * _DAT_008098ec;
      *(undefined4 *)((int)this + 0x254) = 0;
      *(float *)((int)this + 0x260) = fVar1 + 78.0;
      iVar8 = *(int *)(*(int *)((int)this + 0x1b8) + 0x25c);
      if (*(short *)(iVar8 + 0x24) == 0) {
        if (*(short *)(iVar8 + 0x26) == 0) {
          DVar5 = GetTickCount();
          iVar6 = DVar5 + (*(int *)(iVar8 + 0x20) - *(DWORD *)(iVar8 + 0x18));
        }
        else {
          iVar6 = *(int *)(iVar8 + 0x1c);
        }
        *(int *)(iVar8 + 0x1c) = iVar6;
        *(undefined2 *)(iVar8 + 0x24) = 1;
      }
      *(undefined4 *)(iVar8 + 0x20) = 0;
      DVar5 = GetTickCount();
      *(DWORD *)(iVar8 + 0x18) = DVar5;
      *(undefined2 *)(iVar8 + 0x24) = 0;
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x328) == 0) {
        FUN_0041d190(this,s_pause_00800128);
        FUN_0041d250(this,PTR_s_db0108_008000d0);
        FUN_0041d250(this,s_pause_00800128);
        FUN_0041d250(this,s_pause_00800128);
        FUN_0041d250(this,s_db03015_00800120);
      }
      else {
        FUN_0041d2e0(this,PTR_s_db0108_008000d0,0x2ee);
      }
      *(undefined2 *)((int)this + 0x264) = 1;
      *(undefined2 *)((int)this + 0x266) = 0;
      piVar2 = FUN_0041d020(this,&DAT_00800118,(char *)0x0);
      *(int **)((int)this + 0x250) = piVar2;
      FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_GameBarb_omt_00800108,0,0);
      FUN_00447270(this,s_GameAmb_00800100);
      *(undefined1 *)((int)this + 0x26b) = 0;
      *(undefined1 *)((int)this + 0x26a) = 0;
      *(undefined1 *)((int)this + 0x269) = 0;
      *(undefined1 *)((int)this + 0x268) = 0;
      *(undefined4 *)((int)this + 0x26c) = 0;
      ExceptionList = pvStack_20;
      return this;
    }
  } while( true );
}


