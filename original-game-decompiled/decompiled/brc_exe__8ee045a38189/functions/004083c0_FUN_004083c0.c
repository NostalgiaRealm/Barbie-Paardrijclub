
/* ==== FUN_004083c0 @ 004083c0 ==== 
 * signature: undefined __thiscall FUN_004083c0(void * this, int param_1)
 * body: 004083c0-0040855d
 */

void __thiscall FUN_004083c0(void *this,int param_1)

{
  undefined **ppuVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  int *local_14;
  uint local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9a28;
  local_c = ExceptionList;
  if ((&DAT_00800874)[param_1] != 3) {
    piVar6 = (int *)(&DAT_00809910 + (&DAT_00800874)[param_1] * 0x20);
    if (piVar6 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00446c80(piVar6);
      *(undefined1 *)piVar6 = 0;
    }
    ExceptionList = local_c;
    return;
  }
  ppuVar1 = &PTR_s_horseshoe_008007ac + param_1;
  param_1 = 0;
  ExceptionList = &local_c;
  do {
    local_14 = (int *)0x0;
    local_10 = local_10 & 0xffff0000;
    local_4 = 0;
    pcVar5 = *ppuVar1;
    iVar7 = -1;
    pcVar11 = pcVar5;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    FUN_0045f020(&local_14,~(ushort)iVar7);
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    piVar6 = (int *)(pcVar11 + -uVar8);
    piVar10 = local_14;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *piVar10 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar10 = piVar10 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)piVar10 = (char)*piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
      piVar10 = (int *)((int)piVar10 + 1);
    }
    local_10._0_2_ = ~(ushort)iVar7 - 1;
    pcVar5 = FUN_0041d070(*(int *)((int)this + 0x14));
    iVar7 = -1;
    pcVar11 = pcVar5;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    sVar3 = (~(ushort)iVar7 - 1) + (short)local_10;
    FUN_0045f020(&local_14,sVar3 + 1);
    uVar8 = 0xffffffff;
    do {
      pcVar11 = pcVar5;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar11 = pcVar5 + 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar11;
    } while (cVar2 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    piVar6 = local_14;
    do {
      piVar10 = piVar6;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      piVar10 = (int *)((int)piVar6 + 1);
      iVar4 = *piVar6;
      piVar6 = piVar10;
    } while ((char)iVar4 != '\0');
    pcVar5 = pcVar11 + -uVar8;
    pcVar11 = (char *)((int)piVar10 + -1);
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar11 = pcVar11 + 1;
    }
    local_10 = CONCAT22(local_10._2_2_,sVar3);
    piVar6 = local_14;
    if (local_14 == (int *)0x0) {
      piVar6 = (int *)&DAT_008098d4;
    }
    iVar7 = __strcmpi(&DAT_008099d0 + param_1,(char *)piVar6);
    if (iVar7 == 0) {
      piVar6 = local_14;
      if (local_14 == (int *)0x0) {
        piVar6 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar6);
      (&DAT_00809910)[param_1] = 0;
    }
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_14);
    param_1 = param_1 + 0x20;
    if (0x5f < param_1) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


