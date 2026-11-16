
/* ==== FUN_00449eea @ 00449eea ==== 
 * signature: undefined __register FUN_00449eea(int * param_1, int param_2)
 * body: 00449eea-00449eeb
 */

void FUN_00449eea(int *param_1,int param_2)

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
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  tagRECT tStack_34;
  tagSIZE tStack_24;
  tagSIZE tStack_1c;
  POINT PStack_14;
  int iStack_c;
  int *piStack_8;
  
  bVar11 = 0;
  pcStack_50 = (code *)&stack0xfffffffc;
  puStack_38 = (undefined4 *)0x0;
  pcStack_54 = thunk_FUN_004030e8;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  iVar1 = *(int *)(param_2 + 8);
  PStack_14.x = *(LONG *)(iVar1 + 0x24);
  PStack_14.y = *(LONG *)(iVar1 + 0x28);
  piStack_8 = param_1;
  iStack_c = FUN_0042c468(param_1,&PStack_14,'\x01');
  if (-1 < iStack_c) {
    ptVar12 = &tStack_24;
    FUN_0044af9c((int)piStack_8,iStack_c,(int *)&puStack_38);
    iVar4 = FUN_004035f8((int)puStack_38);
    FUN_0044af9c((int)piStack_8,iStack_c,(int *)&puStack_38);
    pCVar5 = FUN_004037bc((undefined *)puStack_38);
    pHVar6 = (HDC)FUN_0041b52c((int *)piStack_8[0x41]);
    GetTextExtentPoint32A(pHVar6,pCVar5,iVar4,ptVar12);
    ptVar12 = &tStack_1c;
    (**(code **)(*(int *)piStack_8[0x3f] + 0xc))((int *)piStack_8[0x3f],iStack_c,&puStack_38);
    iVar4 = FUN_004035f8((int)puStack_38);
    (**(code **)(*(int *)piStack_8[0x3f] + 0xc))((int *)piStack_8[0x3f],iStack_c,&puStack_38);
    pCVar5 = FUN_004037bc((undefined *)puStack_38);
    pHVar6 = (HDC)FUN_0041b52c((int *)piStack_8[0x41]);
    GetTextExtentPoint32A(pHVar6,pCVar5,iVar4,ptVar12);
    FUN_0042c4f4(piStack_8,iStack_c,&tStack_34);
    LVar2 = tStack_34.left;
    iVar4 = (**(code **)(*(int *)piStack_8[0x3f] + 0x14))((int *)piStack_8[0x3f],iStack_c);
    if (*(char *)(iVar4 + 8) != '\0') {
      bVar3 = FUN_0044ae90((int)piStack_8,iStack_c);
      tStack_34.left = tStack_34.left + (bVar3 + 1) * (piStack_8[0x52] + piStack_8[0x56] * 2);
    }
    if (tStack_34.right - (piStack_8[0x56] * 2 + tStack_24.cx) < tStack_34.left + tStack_1c.cx) {
      FUN_00414c64(piStack_8,&tStack_34.left,&iStack_40);
      *(int *)(iVar1 + 4) = iStack_40;
      *(undefined4 *)(iVar1 + 8) = uStack_3c;
      LVar7 = FUN_0041b408((int *)piStack_8[0x41],DelphiMetadata_0044a144 + 8);
      uVar8 = (tStack_34.bottom - tStack_34.top) - LVar7;
      iVar4 = (int)uVar8 >> 1;
      if (iVar4 < 0) {
        iVar4 = iVar4 + (uint)((uVar8 & 1) != 0);
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + iVar4 + -1;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
      if ((char)piStack_8[0x5c] == '\0') {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      else {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
      }
      ptVar9 = &tStack_34;
      pLVar10 = (LONG *)(iVar1 + 0x14);
      for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pLVar10 = ptVar9->left;
        ptVar9 = (tagRECT *)((int)ptVar9 + ((uint)bVar11 * -2 + 1) * 4);
        pLVar10 = pLVar10 + (uint)bVar11 * -2 + 1;
      }
      *(LONG *)(iVar1 + 0x14) = LVar2;
      (**(code **)(*(int *)piStack_8[0x3f] + 0xc))((int *)piStack_8[0x3f],iStack_c,&puStack_38);
      FUN_004034d4(piStack_8 + 0x5f,puStack_38);
      FUN_00449e74(piStack_8 + 0x5f,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      iVar1 = DAT_0047e624;
      piStack_8[0x60] = *(int *)(DAT_0047e624 + 0xc4);
      piStack_8[0x61] = *(int *)(iVar1 + 200);
      iVar1 = DAT_0047e624;
      *(int **)(DAT_0047e624 + 200) = piStack_8;
      *(undefined4 *)(iVar1 + 0xc4) = 0x449e04;
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_0044a13c;
  pcStack_54 = (code *)0x44a134;
  FUN_00403484((int *)&puStack_38);
  return;
}


