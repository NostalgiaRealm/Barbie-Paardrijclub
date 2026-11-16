
/* ==== FUN_70050240 @ 70050240 ==== 
 * signature: uint __cdecl FUN_70050240(int param_1, int param_2, uint param_3, int param_4)
 * body: 70050240-70050364
 */

uint __cdecl FUN_70050240(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  short *psVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  
  bVar11 = (param_3 & 2) == 0;
  if (!bVar11) {
    return 0;
  }
  iVar5 = 0x10;
  pcVar7 = (char *)(param_1 + 0x18);
  pcVar8 = "";
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar11 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar11);
  if (!bVar11) {
    iVar5 = 0x10;
    pcVar7 = (char *)(param_1 + 0x18);
    pcVar8 = (char *)(param_2 + 0x18);
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar11);
    if (!bVar11) {
      return 0x80004005;
    }
  }
  if ((param_3 & 1) == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x28) != 0) && (*(uint *)(param_2 + 0x28) <= *(uint *)(param_2 + 0x2c)))
  {
    return 0x80004005;
  }
  psVar9 = *(short **)(param_2 + 0x34);
  if (psVar9 != (short *)0x0) {
    if (param_4 == 0) {
      uVar6 = FUN_700448b0(psVar9);
    }
    else if (psVar9 == (short *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        sVar2 = *psVar9;
        psVar9 = (short *)((int)psVar9 + 1);
      } while ((char)sVar2 != '\0');
      uVar6 = ~uVar6;
    }
    if (uVar6 != 0) {
      pbVar10 = *(byte **)(param_1 + 0x34);
      if (pbVar10 == (byte *)0x0) {
        return 0x80004005;
      }
      if (param_4 == 0) {
        pbVar3 = *(byte **)(param_2 + 0x34);
        iVar5 = FUN_700448b0((short *)pbVar3);
        iVar5 = iVar5 * 2;
        bVar11 = false;
        iVar4 = 0;
        bVar12 = true;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pbVar3 < *pbVar10;
          bVar12 = *pbVar3 == *pbVar10;
          pbVar3 = pbVar3 + 1;
          pbVar10 = pbVar10 + 1;
        } while (bVar12);
        if (!bVar12) {
LAB_70050327:
          iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        }
      }
      else {
        pbVar3 = *(byte **)(param_2 + 0x34);
        do {
          bVar1 = *pbVar3;
          bVar11 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) goto LAB_70050327;
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar11 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_70050327;
          pbVar3 = pbVar3 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar4 = 0;
      }
      if (iVar4 != 0) {
        return 0x80004005;
      }
    }
  }
  if ((*(uint *)(param_2 + 4) & 1) != 0) {
    return 0x80004005;
  }
  return (int)(*(uint *)(param_2 + 4) << 0x1a) >> 0x1f & 0x80004005;
}


