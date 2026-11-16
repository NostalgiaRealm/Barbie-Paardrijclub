
/* ==== TNewDriveComboBox.virtual_32 @ 0044df04 ==== 
 * signature: undefined __register TNewDriveComboBox.virtual_32(int param_1, undefined4 param_2, LONG * param_3, byte param_4)
 * body: 0044df04-0044e11a
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_32
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_32 */

void TNewDriveComboBox_virtual_32(int param_1,undefined4 param_2,LONG *param_3,byte param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  LPCSTR pCVar4;
  UINT UVar5;
  undefined3 uVar7;
  int iVar6;
  HDC hdc;
  int iVar8;
  undefined4 extraout_EDX;
  RECT *pRVar9;
  uint uVar10;
  tagRECT *ptVar11;
  undefined4 *in_FS_OFFSET;
  bool bVar12;
  byte bVar13;
  int *piVar14;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  byte local_44 [4];
  undefined1 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 *local_34;
  tagRECT local_30;
  RECT local_20;
  int *local_10;
  undefined *local_c;
  byte local_5;
  
  bVar13 = 0;
  pcStack_54 = (code *)&stack0xfffffffc;
  local_34 = (undefined4 *)0x0;
  local_c = (undefined *)0x0;
  pRVar9 = &local_20;
  for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
    pRVar9->left = *param_3;
    param_3 = param_3 + 1;
    pRVar9 = (RECT *)&pRVar9->top;
  }
  pcStack_58 = thunk_FUN_004030e8;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  local_10 = *(int **)(param_1 + 0x100);
  FUN_0041b134(local_10,&local_20);
  uVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),param_2);
  bVar2 = (byte)uVar3;
  local_5 = bVar2 + 0x61;
  bVar12 = bVar2 < 0x1f;
  if (bVar2 < 0x20) {
    bVar12 = (*(byte *)(param_1 + 0x1cc + ((int)(uVar3 & 0x7f) >> 3)) >> (uVar3 & 7) & 1) != 0;
  }
  if (!bVar12) {
    if (bVar2 < 0x20) {
      pbVar1 = (byte *)(param_1 + 0x1cc + ((int)(uVar3 & 0x7f) >> 3));
      *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
    }
    uVar10 = uVar3 & 0x7f;
    FUN_00403484((int *)(param_1 + 0x164 + uVar10 * 4));
    FUN_00403594((int *)&local_34,CONCAT31((int3)((uint)extraout_EDX >> 8),local_5));
    FUN_00403600((int *)&local_34,(undefined4 *)(DelphiKnownData_0044e12b + 9));
    pCVar4 = FUN_004037bc((undefined *)local_34);
    UVar5 = GetDriveTypeA(pCVar4);
    uVar7 = (undefined3)(UVar5 >> 8);
    if ((char)UVar5 != '\x02') {
      if ((char)UVar5 == '\x04') {
        FUN_0044d7d8(CONCAT31(uVar7,local_5),(int *)&local_34);
        FUN_004034d4((int *)(param_1 + 0x164 + uVar10 * 4),local_34);
      }
      else {
        FUN_0044d6a4(CONCAT31(uVar7,local_5),(int *)&local_34);
        FUN_004034d4((int *)(param_1 + 0x164 + uVar10 * 4),local_34);
      }
    }
  }
  if (*(char *)(param_1 + 0x161) == '\x01') {
    local_5 = FUN_004027fc(local_5);
  }
  local_44[0] = local_5;
  local_40 = 2;
  local_3c = *(undefined4 *)(param_1 + 0x164 + (uVar3 & 0xff) * 4);
  local_38 = 0xb;
  FUN_00407fa0(DelphiKnownData_0044e12b + 0x15,local_44,1,(int *)&local_c);
  bVar12 = bVar2 < 0x1f;
  if (bVar2 < 0x20) {
    bVar12 = (*(byte *)(param_1 + 0x155 + ((int)(uVar3 & 0x7f) >> 3)) >> (uVar3 & 7) & 1) != 0;
  }
  if (!bVar12) {
    if (bVar2 < 0x20) {
      pbVar1 = (byte *)(param_1 + 0x155 + ((int)(uVar3 & 0x7f) >> 3));
      *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
    }
    FUN_0044e1f8(param_1,uVar3);
  }
  iVar8 = 0x10;
  piVar14 = *(int **)(param_1 + (uVar3 & 0xff) * 8 + 0x1d0 + (uint)((param_4 & 1) != 0) * 4);
  if (piVar14 != (int *)0x0) {
    iVar8 = (**(code **)(*piVar14 + 0x20))();
    iVar6 = (**(code **)(*piVar14 + 0x1c))();
    uVar3 = (local_20.top + local_20.bottom) - iVar6;
    iVar6 = (int)uVar3 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar3 & 1) != 0);
    }
    FUN_0041b00c(local_10,local_20.left + 4,iVar6,piVar14);
  }
  pRVar9 = &local_20;
  ptVar11 = &local_30;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    ptVar11->left = pRVar9->left;
    pRVar9 = (RECT *)((int)pRVar9 + ((uint)bVar13 * -2 + 1) * 4);
    ptVar11 = (tagRECT *)((int)ptVar11 + ((uint)bVar13 * -2 + 1) * 4);
  }
  local_30.left = local_30.left + iVar8 + 8;
  UVar5 = 0x824;
  ptVar11 = &local_30;
  iVar8 = FUN_004035f8((int)local_c);
  pCVar4 = FUN_004037bc(local_c);
  hdc = (HDC)FUN_0041b52c(*(int **)(param_1 + 0x100));
  DrawTextA(hdc,pCVar4,iVar8,ptVar11,UVar5);
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_0044e122;
  pcStack_58 = (code *)0x44e112;
  FUN_00403484((int *)&local_34);
  pcStack_58 = (code *)0x44e11a;
  FUN_00403484((int *)&local_c);
  return;
}


