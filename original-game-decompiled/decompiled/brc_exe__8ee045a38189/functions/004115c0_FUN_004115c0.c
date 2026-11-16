
/* ==== FUN_004115c0 @ 004115c0 ==== 
 * signature: undefined __stdcall FUN_004115c0(void)
 * body: 004115c0-00411972
 */

void FUN_004115c0(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined **local_20;
  char *local_1c;
  uint local_18;
  char *local_14;
  uint local_10;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9fe0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00419730(3,s_C__projects_omt_Jetsetter_Deskto_008018d4,0x76,&DAT_008098d4,s_log_txt_00801900,
               &DAT_00801908);
  if ((DAT_0080178c == 4) || (DAT_0080178c == DAT_00801788)) {
    FUN_00419730(3,s_C__projects_omt_Jetsetter_Deskto_008018d4,0x7c,&DAT_008098d4,s_log_txt_00801900
                 ,&DAT_00801908);
    ExceptionList = local_c;
    return;
  }
  local_20 = &PTR_DAT_007f14c4;
  do {
    pcVar4 = *(char **)(DAT_0080a36c + 0xe4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    local_14 = (char *)0x0;
    local_10 = local_10 & 0xffff0000;
    FUN_00405ff0(&local_14,pcVar4);
    local_4 = 0;
    iVar7 = -1;
    pcVar4 = s_DesktopHorse__008018ac;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    sVar2 = (~(ushort)iVar7 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar2 + 1);
    uVar8 = 0xffffffff;
    pcVar4 = s_DesktopHorse__008018ac;
    do {
      pcVar5 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar4 = local_14;
    do {
      pcVar10 = pcVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    pcVar4 = pcVar5 + -uVar8;
    pcVar5 = pcVar10 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    iVar7 = -1;
    pcVar4 = (&PTR_s_Palamino__007f14b4)[DAT_0080178c];
    pcVar5 = pcVar4;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar3 = (~(ushort)iVar7 - 1) + sVar2;
    local_10._0_2_ = sVar2;
    FUN_0045f020(&local_14,sVar3 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar5 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar4 = local_14;
    do {
      pcVar10 = pcVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    pcVar4 = pcVar5 + -uVar8;
    pcVar5 = pcVar10 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    pcVar4 = *local_20;
    iVar7 = -1;
    pcVar5 = pcVar4;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = (~(ushort)iVar7 - 1) + sVar3;
    local_10._0_2_ = sVar3;
    FUN_0045f020(&local_14,sVar2 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar5 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar4 = local_14;
    do {
      pcVar10 = pcVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    pcVar4 = pcVar5 + -uVar8;
    pcVar5 = pcVar10 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar2);
    pcVar4 = *(char **)(DAT_0080a36c + 0xdc);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    local_1c = (char *)0x0;
    local_18 = local_18 & 0xffff0000;
    FUN_00405ff0(&local_1c,pcVar4);
    iVar7 = -1;
    pcVar4 = s_DesktopHorse__008018ac;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    local_4 = CONCAT31(local_4._1_3_,1);
    sVar2 = (~(ushort)iVar7 - 1) + (short)local_18;
    FUN_0045f020(&local_1c,sVar2 + 1);
    uVar8 = 0xffffffff;
    pcVar4 = s_DesktopHorse__008018ac;
    do {
      pcVar5 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar4 = local_1c;
    do {
      pcVar10 = pcVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    pcVar4 = pcVar5 + -uVar8;
    pcVar5 = pcVar10 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_18._0_2_ = sVar2;
    if (DAT_00801790 != 0) {
      pcVar4 = local_1c;
      if (local_1c == (char *)0x0) {
        pcVar4 = &DAT_008098d4;
      }
      CreateDirectoryA(pcVar4,(LPSECURITY_ATTRIBUTES)0x0);
      DAT_00801790 = 0;
    }
    iVar7 = -1;
    pcVar4 = *local_20;
    pcVar5 = pcVar4;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = (~(ushort)iVar7 - 1) + (short)local_18;
    FUN_0045f020(&local_1c,sVar2 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar5 = pcVar4;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar4 = local_1c;
    do {
      pcVar10 = pcVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar10 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar10;
    } while (cVar1 != '\0');
    pcVar4 = pcVar5 + -uVar8;
    pcVar5 = pcVar10 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_18 = CONCAT22(local_18._2_2_,sVar2);
    FUN_00419730(3,s_C__projects_omt_Jetsetter_Deskto_008018d4,0x91,&DAT_008098d4,s_log_txt_00801900
                 ,(byte *)s_Copying__s_to__s___00801988);
    pcVar4 = local_1c;
    if (local_1c == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    SetFileAttributesA(pcVar4,0x80);
    pcVar4 = local_1c;
    if (local_1c == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    pcVar5 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar5 = &DAT_008098d4;
    }
    BVar6 = CopyFileA(pcVar5,pcVar4,0);
    if (BVar6 == 0) {
      FUN_00419730(3,s_C__projects_omt_Jetsetter_Deskto_008018d4,0x95,&DAT_008098d4,
                   s_log_txt_00801900,&DAT_00801908);
    }
    local_4 = local_4 & 0xffffff00;
    FUN_007dd9e0(local_1c);
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_14);
    local_20 = local_20 + 1;
    if (0x7f1507 < (int)local_20) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


