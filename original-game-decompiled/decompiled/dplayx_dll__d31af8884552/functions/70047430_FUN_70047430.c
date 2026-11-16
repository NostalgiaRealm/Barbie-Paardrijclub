
/* ==== FUN_70047430 @ 70047430 ==== 
 * signature: uint __cdecl FUN_70047430(int param_1, int param_2, uint param_3)
 * body: 70047430-7004750e
 */

uint __cdecl FUN_70047430(int param_1,int param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  bVar9 = (param_3 & 2) == 0;
  if (!bVar9) {
    return 0;
  }
  iVar4 = 0x10;
  pcVar7 = (char *)(param_1 + 4);
  pcVar8 = "";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar4 = 0x10;
    pcVar7 = (char *)(param_1 + 4);
    pcVar8 = (char *)(param_2 + 4);
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (!bVar9) {
      return 0x80004005;
    }
  }
  if ((param_3 & 1) == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 + 0x18) != 0) && (*(uint *)(param_2 + 0x18) <= *(uint *)(param_2 + 0x1c)))
  {
    return 0x80004005;
  }
  uVar5 = 0;
  if (param_2 != -0x58) {
    uVar5 = 0xffffffff;
    pcVar7 = (char *)(param_2 + 0x58);
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
  }
  if (uVar5 != 0) {
    pbVar3 = (byte *)(param_2 + 0x58);
    pbVar6 = (byte *)(param_1 + 0x58);
    do {
      bVar2 = *pbVar3;
      bVar9 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_700474db:
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_700474e0;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar9 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_700474db;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_700474e0:
    if (iVar4 != 0) {
      return 0x80004005;
    }
  }
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    return 0x80004005;
  }
  return (int)(*(uint *)(param_2 + 0x20) << 0x1a) >> 0x1f & 0x80004005;
}


