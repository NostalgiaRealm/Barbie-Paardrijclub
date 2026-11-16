
/* ==== FUN_0044b3c0 @ 0044b3c0 ==== 
 * signature: undefined __fastcall FUN_0044b3c0(int * param_1)
 * body: 0044b3c0-0044b8da
 */

void __fastcall FUN_0044b3c0(int *param_1)

{
  int *this;
  char cVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBX;
  char *pcVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  short sVar13;
  char *local_24;
  int local_20;
  byte *local_1c;
  LPVOID local_18;
  char *pcStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  sVar13 = (short)unaff_EBX;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebb58;
  pvStack_c = ExceptionList;
  if (param_1[0x34] == 0) {
    local_24 = (char *)0x0;
    ExceptionList = &pvStack_c;
  }
  else {
    ExceptionList = &pvStack_c;
    local_24 = (char *)_AIL_digital_master_volume_4(param_1[0x34]);
  }
  pcVar9 = DAT_00825388;
  if ((int *)param_1[0x3b] == (int *)0x0) {
    local_1c = (byte *)0x0;
    local_18 = (LPVOID)((uint)local_18 & 0xffff0000);
    uVar6 = 0xffffffff;
    pcVar12 = DAT_00825388;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    puVar4 = (undefined1 *)(~uVar6 - 1);
    FUN_0045f020(&local_1c,(short)~uVar6);
    uVar6 = 0xffffffff;
    do {
      pcVar12 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar12 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar12;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pbVar5 = (byte *)(pcVar12 + -uVar6);
    pbVar11 = local_1c;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar11 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar11 = pbVar11 + 1;
    }
    local_18 = (LPVOID)CONCAT22(local_18._2_2_,(short)puVar4);
    local_4 = 1;
    pbVar5 = local_1c;
    if (local_1c == (byte *)0x0) {
      pbVar5 = &DAT_008098d4;
    }
    pcVar9 = (char *)FUN_007de8c4(pbVar5,&DAT_00804e64);
    while (pcVar9 != (char *)0x0) {
      if ((*pcVar9 == '/') || (*pcVar9 == '-')) {
        iVar8 = __strcmpi(pcVar9 + 1,&DAT_00806e1c);
        if (iVar8 == 0) {
          pcVar9 = (char *)FUN_007de8c4((byte *)0x0,&DAT_00804e64);
          if (pcVar9 != (char *)0x0) {
            uVar6 = 0xffffffff;
            this = param_1 + 0x3c;
            pcVar12 = pcVar9;
            goto code_r0x0044b665;
          }
          break;
        }
      }
      pcVar9 = (char *)FUN_007de8c4((byte *)0x0,&DAT_00804e64);
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x3b] + 0x2c))(1);
    if (*(short *)((int)param_1 + 0x102) != 0) {
      sVar13 = 0;
    }
    FUN_0044dc80(param_1,1,sVar13);
    puVar4 = (undefined1 *)param_1[0x3c];
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_008098d4;
    }
    (**(code **)(*(int *)param_1[0x3b] + 0x4c))(puVar4);
    pcVar9 = *(char **)(param_1[0x3b] + 0x88);
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    local_24 = (char *)0x0;
    local_20._0_2_ = 0;
    uVar6 = 0xffffffff;
    pcVar12 = pcVar9;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    unaff_EBX = ~uVar6 - 1;
    FUN_0045f020(&local_24,(short)~uVar6);
    uVar6 = 0xffffffff;
    do {
      pcVar12 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar12 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar12;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar12 + -uVar6;
    pcVar12 = local_24;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar12 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar12 = pcVar12 + 1;
    }
    local_20._0_2_ = (undefined2)unaff_EBX;
    uVar6 = 0xffffffff;
    pcVar9 = &DAT_00806c90;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pvStack_c = (void *)0x0;
    puVar4 = (undefined1 *)((~uVar6 - 1) + unaff_EBX);
    FUN_0045f020(&local_24,(short)puVar4 + 1);
    uVar6 = 0xffffffff;
    pcVar9 = &DAT_00806c90;
    do {
      pcVar12 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar12 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar12;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar8 = -1;
    pcVar9 = local_24;
    do {
      pcVar10 = pcVar9;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar12 + -uVar6;
    pcVar12 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar12 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar12 = pcVar12 + 1;
    }
    puVar2 = (undefined4 *)param_1[0x3b];
    param_1[0x3b] = 0;
    local_20 = CONCAT22(local_20._2_2_,(short)puVar4);
    if (DAT_0080a370 != 0) {
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x1ff,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Memory_before_deleting_node___s__00806e24);
      FUN_0046c2a0();
    }
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    pcVar9 = local_24;
    if (local_24 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    FUN_0044d720(param_1,pcVar9);
    FUN_0044d910((int)param_1);
    (**(code **)(*param_1 + 0x28))();
  }
  goto LAB_0044b6c0;
  while( true ) {
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    if (cVar1 == '\0') break;
code_r0x0044b665:
    if (uVar6 == 0) break;
  }
  local_20 = ~uVar6 - 1;
  FUN_0045f020(this,(short)~uVar6);
  uVar6 = 0xffffffff;
  do {
    pcVar12 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar9 = pcVar12 + -uVar6;
  pcVar12 = (char *)*this;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  *(undefined2 *)(param_1 + 0x3d) = (undefined2)local_20;
  puVar4 = (undefined1 *)*this;
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = &DAT_008098d4;
  }
  (**(code **)(*param_1 + 0x40))(puVar4);
LAB_0044b6c0:
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_1c);
  sVar13 = (short)param_1[0x3d];
  local_20 = CONCAT22((short)((uint)puVar4 >> 0x10),sVar13);
  pcStack_14 = (char *)0x0;
  uStack_10._0_2_ = 0;
  FUN_0045f020(&pcStack_14,sVar13 + 1);
  pcVar9 = (char *)param_1[0x3c];
  if (pcVar9 == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar12 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar9 = pcVar12 + -uVar6;
  pcVar12 = pcStack_14;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  iVar8 = -1;
  pcVar9 = &DAT_00806c90;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_4 = 2;
  sVar3 = (~(ushort)iVar8 - 1) + (short)local_20;
  uStack_10._0_2_ = sVar13;
  FUN_0045f020(&pcStack_14,sVar3 + 1);
  uVar6 = 0xffffffff;
  pcVar9 = &DAT_00806c90;
  do {
    pcVar12 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar8 = -1;
  pcVar9 = pcStack_14;
  do {
    pcVar10 = pcVar9;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar12 + -uVar6;
  pcVar12 = pcVar10 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uStack_10 = (void *)CONCAT22(uStack_10._2_2_,sVar3);
  pcVar9 = pcStack_14;
  if (pcStack_14 == (char *)0x0) {
    pcVar9 = &DAT_008098d4;
  }
  FUN_0044d2f0(param_1,pcVar9,0,0);
  if (DAT_0080a370 != 0) {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x23b,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Memory_before_creating_node___s__00806df8);
    FUN_0046c2a0();
  }
  iVar8 = *param_1;
  (**(code **)(iVar8 + 0x2c))();
  GetTickCount();
  puVar4 = (undefined1 *)param_1[0x3c];
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = &DAT_008098d4;
  }
  iVar8 = (**(code **)(iVar8 + 0x20))(puVar4);
  param_1[0x3b] = iVar8;
  GetTickCount();
  FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x243,&DAT_008098d4,s_log_txt_00801900,
               (byte *)s_Node___s__created_in__ld_millise_00806dd0);
  if (DAT_0080a370 != 0) {
    FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0x247,&DAT_008098d4,
                 s_log_txt_00801900,(byte *)s_Memory_after_creating_node___s___00806dac);
    FUN_0046c2a0();
  }
  FUN_0044dc80(param_1,0,(short)unaff_EBX);
  FUN_0044b2a0();
  (**(code **)(*(int *)param_1[0x3b] + 0x48))();
  *(undefined2 *)(param_1 + 0x3e) = 0;
  pcStack_8 = (code *)0xffffffff;
  FUN_007dd9e0(local_18);
  ExceptionList = uStack_10;
  return;
}


