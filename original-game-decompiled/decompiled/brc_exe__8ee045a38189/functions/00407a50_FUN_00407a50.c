
/* ==== FUN_00407a50 @ 00407a50 ==== 
 * signature: undefined __thiscall FUN_00407a50(void * this, int param_1, short param_2)
 * body: 00407a50-004081b0
 */

void __thiscall FUN_00407a50(void *this,int param_1,short param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  char *pcVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  bool bVar15;
  char *local_14;
  uint local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e99e8;
  pvStack_c = ExceptionList;
  local_14 = (char *)0x0;
  local_10 = local_10 & 0xffff0000;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_004081e0(this,param_1);
  if ((short)uVar4 != 0) goto LAB_00408188;
  switch(param_1) {
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    piVar7 = (int *)&DAT_008099d0;
    do {
      if ((char)*piVar7 != '\0') {
        iVar6 = FUN_00446bf0((char *)piVar7);
        if (iVar6 != 0) {
          FUN_00446c80(piVar7);
        }
        *(undefined1 *)piVar7 = 0;
      }
      piVar7 = piVar7 + 8;
    } while ((int)piVar7 < 0x809a30);
    pcVar11 = (&PTR_s_horseshoe_008007ac)[param_1];
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar6);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10._0_2_ = ~(ushort)iVar6 - 1;
    pcVar11 = FUN_0041d070(*(int *)((int)this + 0x14));
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    sVar10 = (~(ushort)iVar6 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar10 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar6 = -1;
    pcVar11 = local_14;
    do {
      pcVar13 = pcVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = pcVar13 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar10);
joined_r0x004080e3:
    pcVar13 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    iVar6 = (&DAT_00800874)[param_1];
LAB_004080f1:
    pcVar11 = &DAT_00809910 + iVar6 * 0x20;
    break;
  default:
    if ((int *)(&DAT_00809910 + (&DAT_00800874)[param_1] * 0x20) != (int *)0x0) {
      FUN_00446c80((int *)(&DAT_00809910 + (&DAT_00800874)[param_1] * 0x20));
    }
    if (param_1 == 0) {
      pbVar5 = FUN_0041d070(*(int *)((int)this + 0x14));
      pcVar11 = PTR_s_horseshoe_008007ac;
      pbVar12 = &DAT_00800cc8;
      do {
        bVar2 = *pbVar12;
        bVar15 = bVar2 < *pbVar5;
        if (bVar2 != *pbVar5) {
LAB_00407e48:
          iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
          goto LAB_00407e4d;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar15 = bVar2 < pbVar5[1];
        if (bVar2 != pbVar5[1]) goto LAB_00407e48;
        pbVar12 = pbVar12 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar2 != 0);
      iVar6 = 0;
LAB_00407e4d:
      if (iVar6 != 0) goto LAB_00408036;
      iVar6 = -1;
      pcVar14 = PTR_s_horseshoe_008007ac;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      sVar10 = ~(ushort)iVar6 - 1;
      FUN_0045f020(&local_14,~(ushort)iVar6);
      uVar8 = 0xffffffff;
      do {
        pcVar14 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar11 = pcVar14 + -uVar8;
      pcVar14 = local_14;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      iVar6 = -1;
      pcVar11 = &DAT_00800720;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      sVar3 = (~(ushort)iVar6 - 1) + sVar10;
      local_10._0_2_ = sVar10;
      FUN_0045f020(&local_14,sVar3 + 1);
      uVar8 = 0xffffffff;
      pcVar11 = &DAT_00800720;
      do {
        pcVar14 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      iVar6 = -1;
      pcVar11 = local_14;
      do {
        pcVar13 = pcVar11;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      pcVar11 = pcVar14 + -uVar8;
      pcVar14 = pcVar13 + -1;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      local_10 = CONCAT22(local_10._2_2_,sVar3);
      iVar6 = DAT_00800874;
      pcVar13 = local_14;
      if (local_14 == (char *)0x0) {
        pcVar13 = &DAT_008098d4;
      }
      goto LAB_004080f1;
    }
    if (param_1 != 0x18) {
LAB_00408036:
      pcVar11 = (&PTR_s_horseshoe_008007ac)[param_1];
      iVar6 = -1;
      pcVar14 = pcVar11;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      FUN_0045f020(&local_14,~(ushort)iVar6);
      uVar8 = 0xffffffff;
      do {
        pcVar14 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar11 = pcVar14 + -uVar8;
      pcVar14 = local_14;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      local_10._0_2_ = ~(ushort)iVar6 - 1;
      pcVar11 = FUN_0041d070(*(int *)((int)this + 0x14));
      iVar6 = -1;
      pcVar14 = pcVar11;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar1 != '\0');
      sVar10 = (~(ushort)iVar6 - 1) + (short)local_10;
      FUN_0045f020(&local_14,sVar10 + 1);
      uVar8 = 0xffffffff;
      do {
        pcVar14 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      iVar6 = -1;
      pcVar11 = local_14;
      do {
        pcVar13 = pcVar11;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar13 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar13;
      } while (cVar1 != '\0');
      pcVar11 = pcVar14 + -uVar8;
      pcVar14 = pcVar13 + -1;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      local_10 = CONCAT22(local_10._2_2_,sVar10);
      goto joined_r0x004080e3;
    }
    pbVar5 = FUN_0041d070(*(int *)((int)this + 0x14));
    pcVar11 = PTR_DAT_0080080c;
    pbVar12 = &DAT_00800cc0;
    do {
      bVar2 = *pbVar12;
      bVar15 = bVar2 < *pbVar5;
      if (bVar2 != *pbVar5) {
LAB_00407f4f:
        iVar6 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
        goto LAB_00407f54;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar12[1];
      bVar15 = bVar2 < pbVar5[1];
      if (bVar2 != pbVar5[1]) goto LAB_00407f4f;
      pbVar12 = pbVar12 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_00407f54:
    if (iVar6 != 0) goto LAB_00408036;
    iVar6 = -1;
    pcVar14 = PTR_DAT_0080080c;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    sVar10 = ~(ushort)iVar6 - 1;
    FUN_0045f020(&local_14,~(ushort)iVar6);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    iVar6 = -1;
    pcVar11 = &DAT_00800720;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    sVar3 = (~(ushort)iVar6 - 1) + sVar10;
    local_10._0_2_ = sVar10;
    FUN_0045f020(&local_14,sVar3 + 1);
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00800720;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar6 = -1;
    pcVar11 = local_14;
    do {
      pcVar13 = pcVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = pcVar13 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar3);
    pcVar11 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = &DAT_00809910 + DAT_008008d4 * 0x20;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    goto LAB_00408117;
  case 0x10:
  case 0x11:
  case 0x12:
    pcVar11 = (&PTR_s_horseshoe_008007ac)[param_1];
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar6);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10._0_2_ = ~(ushort)iVar6 - 1;
    pcVar11 = FUN_0041d070(*(int *)((int)this + 0x14));
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    sVar10 = (~(ushort)iVar6 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar10 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar6 = -1;
    pcVar11 = local_14;
    do {
      pcVar13 = pcVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = pcVar13 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar10);
    pcVar13 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    pcVar11 = &DAT_008099d0 + (param_1 + -0x10) * 0x20;
    break;
  case 0x13:
  case 0x14:
  case 0x15:
    pcVar11 = (&PTR_s_horseshoe_008007ac)[param_1];
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar6);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10._0_2_ = ~(ushort)iVar6 - 1;
    pcVar11 = FUN_0041d070(*(int *)((int)this + 0x14));
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    sVar10 = (~(ushort)iVar6 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar10 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar6 = -1;
    pcVar11 = local_14;
    do {
      pcVar13 = pcVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = pcVar13 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar10);
    pcVar13 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar13 = &DAT_008098d4;
    }
    pcVar11 = &DAT_008099d0 + (param_1 + -0x13) * 0x20;
    break;
  case 0x16:
    pcVar11 = (&PTR_s_horseshoe_008007ac)[param_1];
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar6);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10._0_2_ = ~(ushort)iVar6 - 1;
    pcVar11 = FUN_0041d070(*(int *)((int)this + 0x14));
    iVar6 = -1;
    pcVar14 = pcVar11;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar1 != '\0');
    sVar10 = (~(ushort)iVar6 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar10 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar6 = -1;
    pcVar11 = local_14;
    do {
      pcVar13 = pcVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    pcVar11 = pcVar14 + -uVar8;
    pcVar14 = pcVar13 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar10);
    pcVar11 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar14 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar14 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar14;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar14 = pcVar14 + -uVar8;
    pcVar11 = &DAT_008099d0;
    goto LAB_0040810b;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar14 = pcVar13;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar14 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar14;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar14 = pcVar14 + -uVar8;
LAB_0040810b:
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar14;
    pcVar14 = pcVar14 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar11 = *pcVar14;
    pcVar14 = pcVar14 + 1;
    pcVar11 = pcVar11 + 1;
  }
LAB_00408117:
  pcVar11 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar11 = &DAT_008098d4;
  }
  piVar7 = FUN_0041d020(*(void **)((int)this + 0x14),pcVar11,(char *)0x0);
  piVar7[0x47] = *(int *)(&DAT_008008d8 + param_1 * 4);
  (&DAT_0080093c)[(&DAT_00800874)[param_1]] = *(undefined4 *)(&DAT_008008d8 + param_1 * 4);
  if (param_1 == 0x18) {
    *(undefined2 *)(*(int *)(*(int *)((int)this + 0x14) + 0x1b8) + 0x36c) = 1;
  }
  (**(code **)(*piVar7 + 0x30))(1);
  if ((*(short *)((int)this + 0x20) != 0) && (param_2 == 0)) {
    FUN_004099e0((int)this);
  }
LAB_00408188:
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_14);
  ExceptionList = pvStack_c;
  return;
}


