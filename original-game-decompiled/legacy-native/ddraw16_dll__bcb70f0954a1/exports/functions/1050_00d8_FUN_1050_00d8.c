
/* ==== FUN_1050_00d8 @ 1050:00d8 ==== 
 * signature: undefined __cdecl16far FUN_1050_00d8(void)
 * body: 1050:00d8-1050:015c;1050:015e-1050:01b3
 */

undefined2 __cdecl16far FUN_1050_00d8(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int in_DX;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  undefined4 local_6;
  
  iVar3 = FUN_1050_0000(0xd4,0x1058,0xc2,0x1058);
  if (in_DX == 0 && iVar3 == 0) {
    return 0;
  }
  pbVar4 = (byte *)(iVar3 + 0x88);
  local_6 = (byte *)CONCAT22(in_DX,pbVar4);
  if (param_1 == 0) {
    iVar6 = 8;
    pbVar8 = (byte *)&DAT_1060_053c;
    bVar10 = false;
    iVar5 = 0;
    bVar11 = true;
    pbVar9 = pbVar4;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 1;
      bVar10 = *pbVar1 < *pbVar2;
      bVar11 = *pbVar1 == *pbVar2;
    } while (bVar11);
    if (!bVar11) {
      iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
    }
    if (iVar5 != 0) goto LAB_1050_01a5;
    pbVar9 = (byte *)&DAT_1060_0546;
    iVar5 = 4;
    bVar10 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar9;
      pbVar9 = pbVar9 + 2;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 2;
      bVar10 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar10);
    bVar11 = false;
    if (bVar10) {
      bVar11 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
    }
    if (!bVar11) goto LAB_1050_014e;
    puVar7 = (undefined4 *)&DAT_1060_053c;
  }
  else {
    pbVar8 = (byte *)&DAT_1060_0546;
    iVar5 = 4;
    bVar10 = true;
    pbVar9 = pbVar4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 2;
      pbVar1 = pbVar9;
      pbVar9 = pbVar9 + 2;
      bVar10 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar10);
    bVar11 = false;
    if (bVar10) {
      bVar11 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
    }
    if (bVar11) goto LAB_1050_01a5;
    pbVar9 = (byte *)&DAT_1060_053c;
    iVar5 = 4;
    bVar10 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar9;
      pbVar9 = pbVar9 + 2;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 2;
      bVar10 = *(int *)pbVar1 == *(int *)pbVar2;
    } while (bVar10);
    bVar11 = false;
    if (bVar10) {
      bVar11 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pbVar2 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar4;
        pbVar4 = pbVar4 + 1;
        bVar11 = *pbVar1 == *pbVar2;
      } while (bVar11);
    }
    if (!bVar11) {
LAB_1050_014e:
      FREESELECTOR();
      return 0;
    }
    puVar7 = (undefined4 *)&DAT_1060_0546;
  }
  *(undefined4 *)local_6 = *puVar7;
  *(undefined4 *)(iVar3 + 0x8c) = puVar7[1];
LAB_1050_01a5:
  FREESELECTOR();
  return 1;
}


