
/* ==== FUN_1050_004a @ 1050:004a ==== 
 * signature: undefined __cdecl16far FUN_1050_004a(void)
 * body: 1050:004a-1050:00d7
 */

bool __cdecl16far FUN_1050_004a(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int in_DX;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar3 = FUN_1050_0000(0xd4,0x1058,0xc2,0x1058);
  if (in_DX == 0 && iVar3 == 0) {
    return false;
  }
  pbVar4 = (byte *)(iVar3 + 0x88);
  iVar5 = 8;
  pbVar6 = (byte *)&DAT_1060_053c;
  bVar8 = false;
  iVar3 = 0;
  bVar9 = true;
  pbVar7 = pbVar4;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar8 = *pbVar1 < *pbVar2;
    bVar9 = *pbVar1 == *pbVar2;
  } while (bVar9);
  if (!bVar9) {
    iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  bVar8 = iVar3 == 0;
  if (!bVar8) {
    iVar5 = 8;
    pbVar7 = (byte *)&DAT_1060_0546;
    bVar8 = false;
    iVar3 = 0;
    bVar9 = true;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 1;
      bVar8 = *pbVar1 < *pbVar2;
      bVar9 = *pbVar1 == *pbVar2;
    } while (bVar9);
    if (!bVar9) {
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    bVar8 = iVar3 == 0;
  }
  FREESELECTOR();
  return bVar8;
}


