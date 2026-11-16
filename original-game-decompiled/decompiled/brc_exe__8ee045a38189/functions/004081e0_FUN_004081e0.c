
/* ==== FUN_004081e0 @ 004081e0 ==== 
 * signature: undefined4 __thiscall FUN_004081e0(void * this, int param_1)
 * body: 004081e0-004083b4
 */

uint __thiscall FUN_004081e0(void *this,int param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  undefined2 extraout_var;
  char *pcVar5;
  undefined2 extraout_var_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *local_14;
  uint local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9a08;
  local_c = ExceptionList;
  local_14 = (char *)0x0;
  local_10 = local_10 & 0xffff0000;
  local_4 = 0;
  piVar1 = &DAT_00800874 + param_1;
  ExceptionList = &local_c;
  if (*piVar1 * 0x20 != -0x809910) {
    pcVar4 = (&PTR_s_horseshoe_008007ac)[param_1];
    iVar7 = -1;
    pcVar5 = pcVar4;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    ExceptionList = &local_c;
    FUN_0045f020(&local_14,~(ushort)iVar7);
    uVar6 = 0xffffffff;
    do {
      pcVar5 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar5 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    pcVar4 = pcVar5 + -uVar6;
    pcVar5 = local_14;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_10._0_2_ = ~(ushort)iVar7 - 1;
    pcVar4 = FUN_0041d070(*(int *)((int)this + 0x14));
    iVar7 = -1;
    pcVar5 = pcVar4;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    sVar3 = (~(ushort)iVar7 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar3 + 1);
    uVar6 = 0xffffffff;
    do {
      pcVar5 = pcVar4;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar5 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar2 != '\0');
    uVar6 = ~uVar6;
    iVar7 = -1;
    pcVar4 = local_14;
    do {
      pcVar9 = pcVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar9 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar9;
    } while (cVar2 != '\0');
    pcVar4 = pcVar5 + -uVar6;
    pcVar5 = pcVar9 + -1;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar3);
    pcVar4 = local_14;
    if (local_14 == (char *)0x0) {
      pcVar4 = &DAT_008098d4;
    }
    iVar7 = __strcmpi(&DAT_00809910 + *piVar1 * 0x20,pcVar4);
    if (iVar7 == 0) {
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_14);
      ExceptionList = local_c;
      return CONCAT22(extraout_var,1);
    }
    if (*piVar1 == 3) {
      pcVar4 = &DAT_008099d0;
      do {
        pcVar5 = local_14;
        if (local_14 == (char *)0x0) {
          pcVar5 = &DAT_008098d4;
        }
        iVar7 = __strcmpi(pcVar4,pcVar5);
        if (iVar7 == 0) {
          local_4 = 0xffffffff;
          FUN_007dd9e0(local_14);
          ExceptionList = local_c;
          return CONCAT22(extraout_var_00,1);
        }
        pcVar4 = pcVar4 + 0x20;
      } while ((int)pcVar4 < 0x809a30);
    }
  }
  local_4 = 0xffffffff;
  uVar6 = FUN_007dd9e0(local_14);
  ExceptionList = local_c;
  return uVar6 & 0xffff0000;
}


