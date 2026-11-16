
/* ==== FUN_004482c0 @ 004482c0 ==== 
 * signature: undefined __fastcall FUN_004482c0(int param_1)
 * body: 004482c0-0044861e
 */

void __fastcall FUN_004482c0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  short sVar8;
  char *local_34;
  uint local_30;
  _MEMORYSTATUS local_2c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb8d8;
  local_c = ExceptionList;
  local_34 = (char *)0x0;
  local_30 = local_30 & 0xffff0000;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00405ff0(&local_34,s_FPS__00806c5c);
  FUN_0045f0f0(&local_34);
  FUN_0045f170(&local_34,0x2e);
  FUN_0045f0f0(&local_34);
  pcVar6 = (char *)0x0;
  sVar8 = 0;
  FUN_00401ff0(&stack0xffffffac,&local_34);
  FUN_00449cc0(*(void **)(param_1 + 0xac),pcVar6,sVar8);
  FUN_00405ff0(&local_34,&DAT_008098d4);
  if (DAT_0080a370 != 0) {
    FUN_00413610(&local_34,s_malloc__00806c50);
    FUN_0045f0f0(&local_34);
    FUN_0045f170(&local_34,0x4b);
  }
  local_2c.dwLength = 0x20;
  GlobalMemoryStatus(&local_2c);
  FUN_00413610(&local_34,s_Sys_free__00806c40);
  FUN_0045f0f0(&local_34);
  FUN_0045f170(&local_34,0x25);
  iVar2 = -1;
  pcVar6 = &DAT_00806c38;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar8 = (~(ushort)iVar2 - 1) + (short)local_30;
  FUN_0045f020(&local_34,sVar8 + 1);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_00806c38;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar6 = local_34;
  do {
    pcVar5 = pcVar6;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = pcVar5 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  local_30._0_2_ = sVar8;
  FUN_0045f0f0(&local_34);
  FUN_0045f170(&local_34,0x2e);
  FUN_0045f0f0(&local_34);
  iVar2 = -1;
  pcVar6 = &DAT_00806c2c;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar8 = (~(ushort)iVar2 - 1) + (short)local_30;
  FUN_0045f020(&local_34,sVar8 + 1);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_00806c2c;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar6 = local_34;
  do {
    pcVar5 = pcVar6;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = pcVar5 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  local_30._0_2_ = sVar8;
  FUN_0045f0f0(&local_34);
  FUN_0045f170(&local_34,0x2e);
  FUN_0045f0f0(&local_34);
  iVar2 = -1;
  pcVar6 = &DAT_00806c24;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar8 = (~(ushort)iVar2 - 1) + (short)local_30;
  FUN_0045f020(&local_34,sVar8 + 1);
  uVar3 = 0xffffffff;
  pcVar6 = &DAT_00806c24;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar6 = local_34;
  do {
    pcVar5 = pcVar6;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  pcVar6 = pcVar7 + -uVar3;
  pcVar7 = pcVar5 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  local_30 = CONCAT22(local_30._2_2_,sVar8);
  pcVar7 = (char *)0x0;
  FUN_0045f020(&stack0xffffffac,sVar8 + 1);
  pcVar6 = local_34;
  if (local_34 == (char *)0x0) {
    pcVar6 = &DAT_008098d4;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar5 + -uVar3;
  pcVar5 = pcVar7;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  FUN_00449cc0(*(void **)(param_1 + 0xb0),pcVar7,sVar8);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_34);
  ExceptionList = local_c;
  return;
}


