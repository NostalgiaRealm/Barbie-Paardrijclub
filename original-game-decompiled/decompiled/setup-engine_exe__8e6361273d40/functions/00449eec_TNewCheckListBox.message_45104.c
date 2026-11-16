
/* ==== TNewCheckListBox.message_45104 @ 00449eec ==== 
 * signature: undefined __register TNewCheckListBox.message_45104(int * param_1, int param_2)
 * body: 00449eec-0044a134
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45104
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45104 */

void TNewCheckListBox_message_45104(int *param_1,int param_2)

{
  int iVar1;
  LONG LVar2;
  byte bVar3;
  int iVar4;
  LPCSTR pCVar5;
  HDC pHVar6;
  LONG LVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  undefined4 extraout_EDX;
  tagRECT *ptVar9;
  LONG *pLVar10;
  undefined4 *in_FS_OFFSET;
  byte bVar11;
  tagSIZE *ptVar12;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  int local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  tagRECT local_34;
  tagSIZE local_24;
  tagSIZE local_1c;
  POINT local_14;
  int local_c;
  int *local_8;
  
  bVar11 = 0;
  pcStack_50 = (code *)&stack0xfffffffc;
  local_38 = (undefined4 *)0x0;
  pcStack_54 = thunk_FUN_004030e8;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  iVar1 = *(int *)(param_2 + 8);
  local_14.x = *(LONG *)(iVar1 + 0x24);
  local_14.y = *(LONG *)(iVar1 + 0x28);
  local_8 = param_1;
  local_c = FUN_0042c468(param_1,&local_14,'\x01');
  if (-1 < local_c) {
    ptVar12 = &local_24;
    FUN_0044af9c((int)local_8,local_c,(int *)&local_38);
    iVar4 = FUN_004035f8((int)local_38);
    FUN_0044af9c((int)local_8,local_c,(int *)&local_38);
    pCVar5 = FUN_004037bc((undefined *)local_38);
    pHVar6 = (HDC)FUN_0041b52c((int *)local_8[0x41]);
    GetTextExtentPoint32A(pHVar6,pCVar5,iVar4,ptVar12);
    ptVar12 = &local_1c;
    (**(code **)(*(int *)local_8[0x3f] + 0xc))((int *)local_8[0x3f],local_c,&local_38);
    iVar4 = FUN_004035f8((int)local_38);
    (**(code **)(*(int *)local_8[0x3f] + 0xc))((int *)local_8[0x3f],local_c,&local_38);
    pCVar5 = FUN_004037bc((undefined *)local_38);
    pHVar6 = (HDC)FUN_0041b52c((int *)local_8[0x41]);
    GetTextExtentPoint32A(pHVar6,pCVar5,iVar4,ptVar12);
    FUN_0042c4f4(local_8,local_c,&local_34);
    LVar2 = local_34.left;
    iVar4 = (**(code **)(*(int *)local_8[0x3f] + 0x14))((int *)local_8[0x3f],local_c);
    if (*(char *)(iVar4 + 8) != '\0') {
      bVar3 = FUN_0044ae90((int)local_8,local_c);
      local_34.left = local_34.left + (bVar3 + 1) * (local_8[0x52] + local_8[0x56] * 2);
    }
    if (local_34.right - (local_8[0x56] * 2 + local_24.cx) < local_34.left + local_1c.cx) {
      FUN_00414c64(local_8,&local_34.left,&local_40);
      *(int *)(iVar1 + 4) = local_40;
      *(undefined4 *)(iVar1 + 8) = local_3c;
      LVar7 = FUN_0041b408((int *)local_8[0x41],DelphiKnownData_0044a143 + 9);
      uVar8 = (local_34.bottom - local_34.top) - LVar7;
      iVar4 = (int)uVar8 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar8 & 1) != 0);
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + iVar4 + -1;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((char)local_8[0x5c] == '\0') {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      else {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
      }
      ptVar9 = &local_34;
      pLVar10 = (LONG *)(iVar1 + 0x14);
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pLVar10 = ptVar9->left;
        ptVar9 = (tagRECT *)((int)ptVar9 + ((uint)bVar11 * -2 + 1) * 4);
        pLVar10 = pLVar10 + (uint)bVar11 * -2 + 1;
      }
      *(LONG *)(iVar1 + 0x14) = LVar2;
      (**(code **)(*(int *)local_8[0x3f] + 0xc))((int *)local_8[0x3f],local_c,&local_38);
      FUN_004034d4(local_8 + 0x5f,local_38);
      FUN_00449e74(local_8 + 0x5f,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      iVar1 = DAT_0047e624;
      local_8[0x60] = *(int *)(DAT_0047e624 + 0xc4);
      local_8[0x61] = *(int *)(iVar1 + 200);
      iVar1 = DAT_0047e624;
      *(int **)(DAT_0047e624 + 200) = local_8;
      *(undefined4 *)(iVar1 + 0xc4) = 0x449e04;
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_0044a13c;
  pcStack_54 = (code *)0x44a134;
  FUN_00403484((int *)&local_38);
  return;
}


