
/* ==== FUN_0044b040 @ 0044b040 ==== 
 * signature: undefined4 __fastcall FUN_0044b040(void * param_1)
 * body: 0044b040-0044b1af
 */

undefined4 __fastcall FUN_0044b040(void *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  void *pvVar4;
  HFILE HVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *local_a4;
  short local_a0;
  void *local_9c;
  uint local_98;
  _OFSTRUCT local_94;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ebb2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_9c = param_1;
  do {
    pvVar4 = local_9c;
    local_a4 = (char *)0x0;
    local_a0 = 0;
    sVar2 = *(short *)((int)local_9c + 0xe8);
    local_4 = 0;
    local_98 = 0;
    FUN_0045f020(&local_a4,sVar2 + 1);
    pcVar9 = *(char **)((int)pvVar4 + 0xe4);
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar11 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar11 + -uVar6;
    pcVar11 = local_a4;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    iVar8 = -1;
    pcVar9 = s_common_omt_00801a5c;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    sVar3 = (~(ushort)iVar8 - 1) + sVar2;
    local_a0 = sVar2;
    FUN_0045f020(&local_a4,sVar3 + 1);
    uVar6 = 0xffffffff;
    pcVar9 = s_common_omt_00801a5c;
    do {
      pcVar11 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar11 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar11;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    iVar8 = -1;
    pcVar9 = local_a4;
    do {
      pcVar10 = pcVar9;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar10 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar10;
    } while (cVar1 != '\0');
    pcVar9 = pcVar11 + -uVar6;
    pcVar11 = pcVar10 + -1;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    pcVar9 = local_a4;
    if (local_a4 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    local_a0 = sVar3;
    HVar5 = OpenFile(pcVar9,&local_94,0x4000);
    uVar6 = local_98;
    if (HVar5 == -1) {
      iVar8 = FUN_0044b200(local_9c,4,0x2035);
      if (iVar8 == 2) {
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_a4);
        ExceptionList = local_c;
        return 0;
      }
      uVar6 = (uint)(iVar8 == 4);
    }
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_a4);
    if (uVar6 == 0) {
      ExceptionList = local_c;
      return 1;
    }
  } while( true );
}


