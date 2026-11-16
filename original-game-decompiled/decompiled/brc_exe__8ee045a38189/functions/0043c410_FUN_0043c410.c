
/* ==== FUN_0043c410 @ 0043c410 ==== 
 * signature: undefined4 * __thiscall FUN_0043c410(void * this, int * param_1, char * param_2)
 * body: 0043c410-0043ca9b
 */

undefined4 * __thiscall FUN_0043c410(void *this,int *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 *local_28;
  char *local_1c;
  short local_18;
  char *local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb4c9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  local_28 = (undefined4 *)((int)this + 0x1d0);
  param_1 = (int *)((int)this + 0x224);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f41ac;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f41a4;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f4198;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f4190;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f4180;
  *(undefined4 *)((int)this + 0x280) = 0;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x288) = 0;
  *(undefined4 *)((int)this + 0x278) = 0;
  param_2 = (char *)0x0;
  do {
    local_14 = (char *)0x0;
    local_10 = (void *)((uint)local_10 & 0xffff0000);
    iVar7 = -1;
    pcVar11 = *(char **)(param_2 + 0x805e9c);
    pcVar13 = pcVar11;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~(ushort)iVar7;
    sVar10 = uVar6 - 1;
    FUN_0045f020(&local_14,uVar6);
    uVar8 = 0xffffffff;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    local_10 = (void *)CONCAT22(local_10._2_2_,sVar10);
    local_4._0_1_ = 1;
    local_1c = (char *)0x0;
    local_18 = 0;
    FUN_0045f020(&local_1c,uVar6);
    pcVar11 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = local_1c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar7 = -1;
    pcVar11 = &DAT_00805830;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    local_4 = CONCAT31(local_4._1_3_,2);
    sVar2 = (~(ushort)iVar7 - 1) + sVar10;
    local_18 = sVar10;
    FUN_0045f020(&local_1c,sVar2 + 1);
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00805830;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar11 = local_1c;
    do {
      pcVar12 = pcVar11;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = pcVar12 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pcVar11 = local_1c;
    if (local_1c == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    local_18 = sVar2;
    piVar3 = FUN_0041d020(this,pcVar11,(char *)0x0);
    *(int **)((int)this + 0x1c0) = piVar3;
    piVar3[0x47] = 0x3ea;
    sVar10 = (short)local_10;
    if (((int)param_2 < 8) || ((0x10 < (int)param_2 && (param_2 != (char *)0x18)))) {
      FUN_0045f020(&local_1c,sVar10 + 1);
      pcVar11 = local_14;
      if (local_14 == (char *)0x0) {
        pcVar11 = &DAT_008098d4;
      }
      uVar8 = 0xffffffff;
      do {
        pcVar13 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar11 = pcVar13 + -uVar8;
      pcVar13 = local_1c;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      iVar7 = -1;
      pcVar11 = &DAT_008051f4;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar6 = (ushort)iVar7;
LAB_0043c6e6:
      sVar2 = (~uVar6 - 1) + sVar10;
      local_18 = sVar10;
      FUN_0045f020(&local_1c,sVar2 + 1);
      uVar8 = 0xffffffff;
      pcVar11 = &DAT_008051f4;
      do {
        pcVar13 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      iVar7 = -1;
      pcVar11 = local_1c;
      do {
        pcVar12 = pcVar11;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      pcVar11 = pcVar13 + -uVar8;
      pcVar13 = pcVar12 + -1;
      for (uVar9 = uVar8 >> 2; local_18 = sVar2, uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
    }
    else {
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x334) == 0) {
        FUN_0045f020(&local_1c,sVar10 + 1);
        pcVar11 = local_14;
        if (local_14 == (char *)0x0) {
          pcVar11 = &DAT_008098d4;
        }
        uVar8 = 0xffffffff;
        do {
          pcVar13 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar13 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar13;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar13 + -uVar8;
        pcVar13 = local_1c;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
        iVar7 = -1;
        pcVar11 = &DAT_008051f4;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar6 = (ushort)iVar7;
        goto LAB_0043c6e6;
      }
      pcVar11 = *(char **)(param_2 + 0x805eb8);
      iVar7 = -1;
      pcVar13 = pcVar11;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      FUN_0045f020(&local_1c,~(ushort)iVar7);
      uVar8 = 0xffffffff;
      do {
        pcVar13 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar11 = pcVar13 + -uVar8;
      pcVar13 = local_1c;
      for (uVar9 = uVar8 >> 2; local_18 = ~(ushort)iVar7 - 1, uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pcVar11 = local_1c;
    if (local_1c == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    piVar3 = FUN_0041d020(this,pcVar11,(char *)0x0);
    *(int **)((int)this + 0x1c4) = piVar3;
    piVar3[0x47] = 0x3ea;
    sVar10 = (short)local_10;
    FUN_0045f020(&local_1c,sVar10 + 1);
    pcVar11 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = local_1c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar7 = -1;
    pcVar11 = &DAT_00805fdc;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    sVar2 = (~(ushort)iVar7 - 1) + sVar10;
    local_18 = sVar10;
    FUN_0045f020(&local_1c,sVar2 + 1);
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00805fdc;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar11 = local_1c;
    do {
      pcVar12 = pcVar11;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = pcVar12 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pcVar11 = local_1c;
    if (local_1c == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    local_18 = sVar2;
    piVar3 = FUN_0041d020(this,pcVar11,(char *)0x0);
    *(int **)((int)this + 0x1c8) = piVar3;
    piVar3[0x47] = 0x3ea;
    pvVar4 = operator_new(0xa0);
    local_4._0_1_ = 3;
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00401160(pvVar4,this,*(int *)((int)this + 0x1c0),7);
    }
    local_4._0_1_ = 2;
    *param_1 = (int)puVar5;
    *local_28 = *(undefined4 *)((int)this + 0x1c0);
    pvVar4 = operator_new(0xa0);
    local_4._0_1_ = 4;
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00401160(pvVar4,this,*(int *)((int)this + 0x1c4),7);
    }
    param_1[1] = (int)puVar5;
    local_28[1] = *(undefined4 *)((int)this + 0x1c4);
    local_4._0_1_ = 2;
    pvVar4 = operator_new(0xa0);
    local_4._0_1_ = 5;
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00401160(pvVar4,this,*(int *)((int)this + 0x1c8),7);
    }
    param_1[2] = (int)puVar5;
    local_28[2] = *(undefined4 *)((int)this + 0x1c8);
    param_1 = param_1 + 3;
    local_28 = local_28 + 3;
    local_4._0_1_ = 1;
    FUN_007dd9e0(local_1c);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_007dd9e0(local_14);
    param_2 = param_2 + 4;
    if (0x1b < (int)param_2) {
      FUN_0043cba0((int)this);
      *(undefined4 *)((int)this + 0x1c8) = 0;
      *(undefined4 *)((int)this + 0x1c4) = 0;
      *(undefined4 *)((int)this + 0x1c0) = 0;
      *(undefined4 *)((int)this + 0x278) = 0;
      *(undefined4 *)((int)this + 0x108) = 1;
      FUN_0041bf00(this,&DAT_00805fd4,0);
      FUN_0041bf00(this,(uchar *)s_pager_00800654,1);
      FUN_0041bf00(this,(uchar *)s_camera_00802c0c,2);
      FUN_0041bf00(this,(uchar *)&PTR_LAB_0070616c_1_00800428,3);
      FUN_0041bf00(this,(uchar *)s_saddlebag_00800ca8,4);
      FUN_0041bf00(this,&DAT_00805fcc,5);
      FUN_0041bf00(this,&DAT_00805fc4,6);
      *(undefined2 *)((int)this + 0x27c) = 1;
      *(undefined2 *)((int)this + 0x27e) = 1;
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x334) == 0) {
        pcVar11 = s_vines_00805fbc;
      }
      else {
        pcVar11 = s_vines2_00805fb4;
      }
      piVar3 = FUN_0041d020(this,pcVar11,(char *)0x0);
      *(int **)((int)this + 0x1cc) = piVar3;
      piVar3[0x47] = 1000;
      *(undefined4 *)((int)this + 0x108) = 4;
      FUN_0041be80(this,s_vinecursor_00805fa8);
      (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))
                (-(uint)(this != (void *)0x0) & (int)this + 0x18U);
      if (*(int *)((int)this + 0x178) != 0) {
        FUN_0041d760((int)this);
      }
      *(char **)((int)this + 0x178) = s_falls_00804bbc;
      FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_falls_00804bbc,-1,0,0,0,1,0x28,0xffff,0,0);
      *(undefined2 *)((int)this + 0xc4) = 1;
      *(undefined2 *)((int)this + 0xce) = 1;
      *(undefined4 *)((int)this + 0xd0) = 0x15;
      FUN_00447270(this,s_GameAmb_00800100);
      FUN_0041d2e0(this,s_db9021_00805fa0,0x5dc);
      ExceptionList = local_10;
      return this;
    }
  } while( true );
}


