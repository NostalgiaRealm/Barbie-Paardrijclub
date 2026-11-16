
/* ==== FUN_0043d0f0 @ 0043d0f0 ==== 
 * signature: undefined4 * __thiscall FUN_0043d0f0(void * this, int * param_1, char * param_2)
 * body: 0043d0f0-0043d9b1
 */

undefined4 * __thiscall FUN_0043d0f0(void *this,int *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  _MEMORYSTATUS _Stack_38;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb527;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  puVar6 = (undefined4 *)((int)this + 0x18);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f42bc;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f42b4;
  *puVar6 = &PTR_FUN_007f42a8;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f42a0;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f4290;
  FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_yard_omt_cache_008060a0,1,1);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(-(uint)(this != (void *)0x0) & (uint)puVar6);
  (**(code **)(*(int *)(DAT_0080a500 + 0x18) + 8))(-(uint)(this != (void *)0x0) & (uint)puVar6);
  FUN_0041be80(this,s_cursorOut_008001f8);
  *(undefined2 *)((int)this + 0xca) = 1;
  *(undefined4 *)((int)this + 0x108) = 1;
  DAT_00806020 = (ushort)(*(int *)(*(int *)((int)this + 0x1b8) + 0x280) == 4);
  if (*(int *)(*(int *)((int)this + 0x1b8) + 0x280) != 4) {
    FUN_0041bf00(this,(uchar *)s_tbQuitOut_008001ec,0);
    FUN_0041bf00(this,(uchar *)s_tbPagerOut_008001e0,1);
    FUN_0041bf00(this,(uchar *)s_tbCameraOut_008001d4,2);
    FUN_0041bf00(this,(uchar *)s_tbMapOut_008001c8,3);
    FUN_0041bf00(this,(uchar *)s_tbBagOut_008001bc,4);
    FUN_0041bf00(this,(uchar *)s_tbHelpOut_008001b0,5);
    FUN_0041bf00(this,(uchar *)s_tbHomeOut_008001a4,6);
  }
  (**(code **)(**(int **)(*(int *)((int)this + 0x1b8) + 0x188) + 0x14))(0x16);
  *(undefined2 *)((int)this + 0x1fc) = 0;
  *(undefined2 *)((int)this + 0x1fe) = 0;
  *(undefined2 *)((int)this + 0x200) = 0;
  *(undefined2 *)((int)this + 0x204) = 0;
  *(undefined2 *)((int)this + 0x206) = 0;
  *(undefined2 *)((int)this + 0x208) = 0;
  *(undefined2 *)((int)this + 0x20a) = 0;
  *(undefined2 *)((int)this + 0x20c) = 0;
  *(undefined2 *)((int)this + 0x20e) = 0;
  FUN_0041d020(this,s_signpost_00806094,(char *)0x0);
  GlobalMemoryStatus(&_Stack_38);
  if (_Stack_38.dwTotalPhys < 0x112a881) {
    *(undefined2 *)((int)this + 500) = 0;
  }
  else {
    *(undefined2 *)((int)this + 500) = 1;
  }
  if (DAT_00806020 == 0) {
    FUN_0041d2e0(this,s_db9010_00806060,500);
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x280) == 4) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x280) = 2;
    }
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x284) == 2) {
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x284) = 0;
    }
    if (*(int *)(*(int *)((int)this + 0x1b8) + 0x284) == 1) {
      *(undefined2 *)((int)this + 0x202) = 1;
    }
    else {
      *(undefined2 *)((int)this + 0x202) = 0;
    }
    pcVar4 = *(char **)(*(int *)((int)this + 0x1b8) + 0xe4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar12 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar12 + -uVar7;
    pcVar12 = &stack0xffffff44;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar4 = s_trails_omt_008015f8;
    do {
      pcVar12 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar9 = -1;
    pcVar4 = &stack0xffffff44;
    do {
      pcVar11 = pcVar4;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar12 + -uVar7;
    pcVar12 = pcVar11 + -1;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
    iVar9 = FUN_0044d290(*(void **)((int)this + 0x1b8),&stack0xffffff44);
    if (iVar9 == 0) {
      FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_trails_omt_008015f8,0,0);
    }
    pvVar5 = *(void **)((int)this + 0x1b8);
    pcVar4 = *(char **)((int)pvVar5 + 0xe4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar12 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar12 + -uVar7;
    pcVar12 = &stack0xffffff44;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar4 = s_trlAnims_omt_00801604;
    do {
      pcVar12 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar9 = -1;
    pcVar4 = &stack0xffffff44;
    do {
      pcVar11 = pcVar4;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar12 + -uVar7;
    pcVar12 = pcVar11 + -1;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
    iVar9 = FUN_0044d290(pvVar5,&stack0xffffff44);
    if (iVar9 == 0) {
      FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_trlAnims_omt_00801604,0,0);
    }
    FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_trlAnims_omt_cache_0080486c,1,1);
    piVar3 = FUN_0041d020(this,s_bMountRun_00804850,(char *)0x0);
    *(int **)((int)this + 0x1dc) = piVar3;
    iVar9 = 0x41c80000;
    uVar15 = 0;
    (**(code **)(*piVar3 + 4))(0,0x41c80000,piVar3[3]);
    FUN_0044d2f0(*(void **)((int)this + 0x1b8),
                 (&PTR_s_trailPal_omt_008047a4)
                 [*(int *)((int)*(void **)((int)this + 0x1b8) + 0x280)],0,0);
    pvVar5 = *(void **)((int)this + 0x1b8);
    uVar7 = 0xffffffff;
    pcVar4 = (&PTR_s_trailPal_omt_008047a4)[*(int *)((int)pvVar5 + 0x280)];
    do {
      pcVar12 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar4 = pcVar12 + -uVar7;
    pcVar12 = &stack0xffffff38;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar4 = s__cache_00804864;
    do {
      pcVar12 = pcVar4;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar12 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar12;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    iVar10 = -1;
    pcVar4 = &stack0xffffff38;
    do {
      pcVar11 = pcVar4;
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      pcVar11 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar11;
    } while (cVar1 != '\0');
    pcVar4 = pcVar12 + -uVar7;
    pcVar12 = pcVar11 + -1;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar12 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar12 = pcVar12 + 1;
    }
    FUN_0044d2f0(pvVar5,&stack0xffffff38,1,1);
    piVar3 = FUN_0041d020(this,(&PTR_s_palMountRun_00805878)
                               [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)],(char *)0x0);
    *(int **)((int)this + 0x1e0) = piVar3;
    uVar13 = 0x41c80000;
    (**(code **)(*piVar3 + 4))(0,0x41c80000,piVar3[3]);
    if (*(short *)((int)this + 0x202) == 0) {
      *(undefined4 *)((int)this + 0x1e4) = 0;
    }
    else {
      piVar3 = FUN_0041d020(this,s_fancyMountRun_00804840,(char *)0x0);
      *(int **)((int)this + 0x1e4) = piVar3;
      iVar9 = piVar3[3];
      (**(code **)(*piVar3 + 4))(0,0x41c80000,iVar9);
      (**(code **)(**(int **)((int)this + 0x1e4) + 0x38))(1);
      *(undefined4 *)(*(int *)((int)this + 0x1e4) + 0x11c) = 10000;
    }
    (**(code **)(**(int **)((int)this + 0x1dc) + 0x38))(1);
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x38))(1);
    *(undefined4 *)(*(int *)((int)this + 0x1dc) + 0x11c) = 10000;
    *(undefined4 *)(*(int *)((int)this + 0x1e0) + 0x11c) = 10000;
    if (*(short *)((int)this + 500) == 0) {
      *(undefined4 *)((int)this + 0x1f0) = 0;
      *(undefined4 *)((int)this + 0x1ec) = 0;
      *(undefined4 *)((int)this + 0x1e8) = 0;
    }
    else {
      DAT_0080a1d0 = 1;
      piVar3 = FUN_0041d020(this,s_ambientBarbie_00802c78,(char *)0x0);
      *(int **)((int)this + 0x1e8) = piVar3;
      piVar3 = FUN_0041d020(this,(&PTR_s_ambientPal_00805868)
                                 [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)],(char *)0x0);
      *(int **)((int)this + 0x1ec) = piVar3;
      *(undefined4 *)(*(int *)((int)this + 0x1e8) + 0x11c) = 10000;
      *(undefined4 *)(*(int *)((int)this + 0x1ec) + 0x11c) = 10000;
      (**(code **)(**(int **)((int)this + 0x1e8) + 4))
                (0,0x41c80000,(*(int **)((int)this + 0x1e8))[3]);
      uVar14 = *(undefined4 *)(*(int *)((int)this + 0x1e8) + 0xc);
      (**(code **)(**(int **)((int)this + 0x1ec) + 4))(0,0x41c80000,uVar14);
      FUN_0043efb0(*(int **)((int)this + 0x1e8));
      FUN_0043efb0(*(int **)((int)this + 0x1ec));
      if (*(short *)((int)this + 0x202) == 0) {
        *(undefined4 *)((int)this + 0x1f0) = 0;
      }
      else {
        piVar3 = FUN_0041d020(this,s_ambientFancy_00804830,(char *)0x0);
        *(int **)((int)this + 0x1f0) = piVar3;
        piVar3[0x47] = 10000;
        uVar2 = *(undefined4 *)(*(int *)((int)this + 0x1e8) + 0xc);
        (**(code **)(**(int **)((int)this + 0x1f0) + 4))
                  (0,0x41c80000,uVar2,uVar13,uVar14,uVar15,iVar9,uVar2);
        FUN_0043efb0(*(int **)((int)this + 0x1f0));
      }
    }
    piVar3 = FUN_0041d020(this,s_sign_rabbit_00806054,(char *)0x0);
    *(int **)((int)this + 0x1c0) = piVar3;
    piVar3[0x47] = 0x2711;
    pvVar5 = operator_new(0xa0);
    _Stack_38.dwAvailPageFile._0_1_ = 1;
    if (pvVar5 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00401160(pvVar5,this,*(int *)((int)this + 0x1c0),7);
    }
    _Stack_38.dwAvailPageFile._0_1_ = 0;
    *(undefined4 **)((int)this + 0x1c8) = puVar6;
    piVar3 = FUN_0041d020(this,s_sign_turtle_00806048,(char *)0x0);
    *(int **)((int)this + 0x1c4) = piVar3;
    piVar3[0x47] = 0x2712;
    pvVar5 = operator_new(0xa0);
    _Stack_38.dwAvailPageFile._0_1_ = 2;
    if (pvVar5 == (void *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00401160(pvVar5,this,*(int *)((int)this + 0x1c4),7);
    }
    *(undefined4 **)((int)this + 0x1cc) = puVar6;
    _Stack_38.dwAvailPageFile._0_1_ = 0;
    if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3cc) != 0) {
      *(undefined2 *)((int)this + 0x1fe) = 1;
      (**(code **)(*(int *)(*(int *)((int)this + 0x1dc) + 0xc4) + 4))(1,1);
      (**(code **)(*(int *)(*(int *)((int)this + 0x1e0) + 0xc4) + 4))(1,1);
      if (*(short *)((int)this + 0x202) != 0) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x1e4) + 0xc4) + 4))(1,1);
      }
      if (DAT_0080a1d0 != 0) {
        FUN_0043efb0(*(int **)((int)this + 0x1dc));
        FUN_0043efb0(*(int **)((int)this + 0x1e0));
        FUN_00447270(this,s_Ambient_00804d04);
      }
    }
    if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3e0) == 1) {
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3e0) = 0;
      piVar3 = FUN_0041d020(this,s_certificatewon_trail_00806030,(char *)0x0);
      *(int **)((int)this + 0x1d0) = piVar3;
      FUN_0043ec90((int)this);
      *(undefined4 *)(*(int *)((int)this + 0x1d0) + 0x11c) = 0x2713;
    }
  }
  else {
    FUN_0044d2f0(*(void **)((int)this + 0x1b8),s_yardintro_omt_cache_00806080,1,1);
    piVar3 = FUN_0041d020(this,s_BarbieIntro_00802c54,(char *)0x0);
    *(int **)((int)this + 0x1dc) = piVar3;
    (**(code **)(piVar3[0x31] + 4))(0,1);
    (**(code **)(**(int **)((int)this + 0x1dc) + 4))(0,0,0x43480000);
    FUN_0043efb0(*(int **)((int)this + 0x1dc));
    FUN_00447270(this,s_Intro_00806078);
    FUN_0041d250(this,s_spause_00801f54);
    FUN_0041d250(this,s_pause_00800128);
    FUN_0041d250(this,s_pause_00800128);
    FUN_0041d250(this,s_DB04072_00806070);
    FUN_0041d250(this,s_DB04036_00806068);
  }
  if (*(int *)((int)this + 0x178) != 0) {
    FUN_0041d760((int)this);
  }
  *(char **)((int)this + 0x178) = s_exterior_00806024;
  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_exterior_00806024,-1,0,0,0,1,0x28,0xffff,0,0);
  *(undefined4 *)((int)this + 0x210) = 0;
  ExceptionList = (void *)_Stack_38.dwAvailPhys;
  return this;
}


