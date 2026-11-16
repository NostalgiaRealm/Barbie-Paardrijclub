
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0041f1e0(void *this,int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piStack_1c;
  int *piStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea9c1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f2178;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f2170;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f2164;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f215c;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f214c;
  FUN_0044d2f0(param_1,s_leapfrog.omt.cache_00803104,1,1);
  DAT_00809fde = 1;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x260) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x25c) = 0;
  *(undefined4 *)((int)this + 0x268) = 0xffffffff;
  *(undefined4 *)((int)this + 0x26c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined2 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  _DAT_00803008 = 0x453b9000;
  *(undefined4 *)((int)this + 0x108) = 1;
  FUN_0041be80(this,s_frogcursor_008030f8);
  FUN_004535c0(*(int **)((int)this + 0xec));
  *(uint *)(*(int *)((int)this + 0xec) + 0x118) = *(uint *)(*(int *)((int)this + 0xec) + 0x118) | 8;
  piVar2 = *(int **)((int)this + 0xec);
  (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2],0x47435100);
  FUN_0041bf00(this,(uchar *)s_frogTBQuit_008030ec,0);
  FUN_0041bf00(this,(uchar *)s_frogTBPager_008030e0,1);
  FUN_0041bf00(this,(uchar *)s_frogTBCamera_008030d0,2);
  FUN_0041bf00(this,(uchar *)s_frogTBMap_008030c4,3);
  FUN_0041bf00(this,(uchar *)s_frogTBBag_008030b8,4);
  FUN_0041bf00(this,(uchar *)s_frogTBHelp_008030ac,5);
  FUN_0041bf00(this,(uchar *)s_frogTBHome_008030a0,6);
  piVar2 = FUN_0041d020(this,s_ducks_00803098,(char *)0x0);
  *(int **)((int)this + 0x244) = piVar2;
  (**(code **)(*piVar2 + 0x30))(1);
  (**(code **)(**(int **)((int)this + 0x244) + 0x38))(1);
  piVar2 = FUN_0041d020(this,&DAT_00800b68,(char *)0x0);
  *(int **)((int)this + 0x248) = piVar2;
  piVar2[0x47] = 0x22e5;
  (**(code **)(**(int **)((int)this + 0x248) + 0x30))(1);
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x248),7);
  }
  *(undefined4 **)((int)this + 0x234) = puVar4;
  piVar2 = FUN_0041d020(this,s_coinlessFrog_00803088,(char *)0x0);
  *(int **)((int)this + 0x254) = piVar2;
  piVar2[0x47] = 0x22e7;
  iVar13 = 1;
  (**(code **)(**(int **)((int)this + 0x254) + 0x38))();
  (**(code **)(**(int **)((int)this + 0x254) + 0x30))(1);
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,this,*(int *)((int)this + 0x254),7);
  }
  *(undefined4 **)((int)this + 0x238) = puVar4;
  *(undefined4 *)((int)this + 0x108) = 2;
  *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
  uVar5 = FUN_007de479((int *)0x0);
  FUN_007dde78(uVar5);
  uVar6 = FUN_007dde82();
  iVar14 = (int)uVar6 % 0xf;
  do {
    uVar7 = FUN_007dde82();
    iVar11 = (int)uVar7 % 9 + 6;
  } while (iVar11 == (int)uVar6 % 0xf);
  piStack_18 = (int *)((int)this + 0x1dc);
  piStack_1c = (int *)0x4d2;
  do {
    uVar6 = 0xffffffff;
    pcVar10 = s_lilly_00803080;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pvVar3 = (void *)(~uVar6 - 1);
    FUN_0045f020(&stack0xffffffc4,(short)~uVar6);
    uVar6 = 0xffffffff;
    pcVar10 = s_lilly_00803080;
    do {
      pcVar9 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar10 = pcVar9 + -uVar6;
    pcVar9 = (char *)0x0;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar9 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_0045f0f0((undefined4 *)&stack0xffffffc4);
    piVar2 = operator_new(0xcc);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_0040ebd0(piVar2,(int)this,0);
      *piVar2 = (int)&PTR_FUN_007f213c;
      piVar2[4] = (int)&PTR_FUN_007f212c;
      piVar2[0x32] = 0;
    }
    puVar8 = (undefined1 *)0x0;
    *piStack_18 = (int)piVar2;
    if (true) {
      puVar8 = &DAT_008098d4;
    }
    (**(code **)(*piVar2 + 0xc))(puVar8,0);
    *(int **)(*(int *)(*piStack_18 + 0xac) + 0x11c) = piStack_1c;
    iVar12 = *piStack_18;
    *(undefined4 *)(iVar12 + 0xb4) = 1;
    *(undefined4 *)(iVar12 + 0xb8) = 2;
    *(undefined4 *)(iVar12 + 0xbc) = 0;
    (**(code **)(*(int *)(*(int *)(*piStack_18 + 0xac) + 0xc4) + 4))(1,1);
    FUN_007dd9e0((LPVOID)0x0);
    piStack_18 = piStack_18 + 1;
    iVar12 = (int)piStack_1c + -0x4d1;
    piStack_1c = (int *)((int)piStack_1c + 1);
  } while (iVar12 < 0xf);
  piStack_1c = (int *)((int)this + 0x1dc);
  piStack_18 = (int *)0x0;
  do {
    if ((piStack_18 != (int *)iVar14) && (piStack_18 != (int *)iVar11)) {
      iVar12 = -1;
      pcVar10 = s_NormalFrog_00803074;
      do {
        if (iVar12 == 0) break;
        iVar12 = iVar12 + -1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_0045f020(&stack0xffffffcc,~(ushort)iVar12);
      uVar6 = 0xffffffff;
      pcVar10 = s_NormalFrog_00803074;
      do {
        pcVar9 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar9 + -uVar6;
      pcVar9 = (char *)0x0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = &DAT_0080306c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      pvVar3 = (void *)(~uVar6 - 1);
      FUN_0045f020(&stack0xffffffc4,(short)~uVar6);
      uVar6 = 0xffffffff;
      pcVar10 = &DAT_0080306c;
      do {
        pcVar9 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar9 + -uVar6;
      pcVar9 = (char *)0x0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_0045f0f0((undefined4 *)&stack0xffffffc4);
      pcVar10 = (char *)0x0;
      if (true) {
        pcVar10 = &DAT_008098d4;
      }
      pcVar9 = (char *)0x0;
      if (true) {
        pcVar9 = &DAT_008098d4;
      }
      piVar2 = FUN_0041d020(this,pcVar9,pcVar10);
      *(undefined2 *)((int)piVar2 + 0x62) = 1;
      piVar2[0x46] = piVar2[0x46] | 8;
      FUN_0041f910(piVar2);
      (**(code **)(*piVar2 + 4))(0,0,0x453b9000);
      FUN_0041fc00(piVar2,*piStack_1c);
      FUN_007dd9e0((LPVOID)0x0);
      FUN_007dd9e0((LPVOID)0x0);
    }
    piStack_18 = (int *)((int)piStack_18 + 1);
    piStack_1c = piStack_1c + 1;
    if (0xe < (int)piStack_18) {
      piVar2 = FUN_0041d020(this,s_evilFrog_00803060,(char *)0x0);
      *(int **)((int)this + 0x218) = piVar2;
      (**(code **)(*piVar2 + 4))(0,0,0x453b9000);
      *(undefined2 *)(*(int *)((int)this + 0x218) + 0x62) = 1;
      FUN_0041f910(*(int **)((int)this + 0x218));
      FUN_0041fc00(*(int **)((int)this + 0x218),*(int *)((int)this + iVar13 * 4 + 0x1dc));
      if (*(int *)((int)this + 0x178) != 0) {
        FUN_0041d760((int)this);
      }
      *(char **)((int)this + 0x178) = s_frogloop_00803054;
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_frogloop_00803054,-1,0,0,0,1,0x28,0xffff,0,0);
      piVar2 = FUN_0041d020(this,s_BarbieCutOut_00803044,(char *)0x0);
      *(int **)((int)this + 0x24c) = piVar2;
      piVar2[0x47] = 0x22e6;
      piVar2 = *(int **)((int)this + 0x24c);
      (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2],0x45834000);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined2 *)((int)this + 0xce) = 1;
      *(undefined4 *)((int)this + 0xd0) = 0x13;
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x31c) == 0) {
        FUN_0041d250(this,s_pause_00800128);
        FUN_0041d250(this,s_pause_00800128);
        FUN_0041d250(this,s_db04119A_00803038);
        FUN_0041d250(this,s_db04119B_0080302c);
        FUN_0041d250(this,s_db04119C_00803020);
        FUN_0041d250(this,s_db04119D_00803014);
        FUN_0041d250(this,s_DB9065_0080300c);
      }
      (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))
                (-(uint)(this != (void *)0x0) & (int)this + 0x18U);
      ExceptionList = pvVar3;
      return this;
    }
  } while( true );
}
