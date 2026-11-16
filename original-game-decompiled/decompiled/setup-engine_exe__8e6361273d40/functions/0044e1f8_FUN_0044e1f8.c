
/* ==== FUN_0044e1f8 @ 0044e1f8 ==== 
 * signature: undefined __register FUN_0044e1f8(int param_1, uint param_2)
 * body: 0044e1f8-0044e542;0044e54a-0044e562
 */

void FUN_0044e1f8(int param_1,uint param_2)

{
  code *pcVar1;
  LPCSTR pCVar2;
  COLORREF CVar3;
  int *piVar4;
  HDC pHVar5;
  HBITMAP pHVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  HIMAGELIST himl;
  undefined4 *in_FS_OFFSET;
  int iVar13;
  int iVar14;
  int iVar15;
  DWORD dwFileAttributes;
  int iVar16;
  SHFILEINFOA *psfi;
  UINT UVar17;
  COLORREF CVar18;
  UINT uFlags;
  undefined4 uStack_1c0;
  code *pcStack_1bc;
  code *pcStack_1b8;
  undefined *local_1a8;
  SHFILEINFOA local_1a4;
  int local_44 [4];
  char local_34 [32];
  int local_14;
  int local_10;
  char local_9;
  int *local_8;
  
  pcStack_1b8 = (code *)&stack0xfffffffc;
  uVar12 = 0;
  local_1a8 = (undefined *)0x0;
  pcStack_1bc = thunk_FUN_004030e8;
  uStack_1c0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c0;
  if ((*(int *)(param_1 + 0x1d0 + (param_2 & 0xff) * 8) == 0) &&
     (*(int *)(param_1 + 0x1d4 + (param_2 & 0xff) * 8) == 0)) {
    himl = (HIMAGELIST)0x0;
    uVar10 = param_2;
    pcVar1 = (code *)&stack0xfffffffc;
    if (DAT_0047e75c != '\0') {
      himl = (HIMAGELIST)
             SHGetFileInfoA((LPCSTR)(DelphiKnownData_0044e571 + 3),0,&local_1a4,0x160,0x4011);
      uVar12 = extraout_ECX;
      uVar10 = extraout_EDX;
      pcVar1 = pcStack_1b8;
      if (himl != (HIMAGELIST)0x0) {
        ImageList_GetIconSize(himl,&local_10,&local_14);
        uVar12 = extraout_ECX_00;
        uVar10 = extraout_EDX_00;
        pcVar1 = pcStack_1b8;
      }
    }
    pcStack_1b8 = pcVar1;
    local_8 = (int *)TBitmap_virtual_3(0x419de0,CONCAT31((int3)(uVar10 >> 8),1),uVar12);
    uVar12 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xfffffe34;
    local_9 = (char)param_2 + 'a';
    if (himl == (HIMAGELIST)0x0) {
      FUN_00403594((int *)&local_1a8,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),local_9));
      FUN_00403600((int *)&local_1a8,(undefined4 *)(DelphiKnownData_0044e571 + 0xf));
      pCVar2 = FUN_004037bc(local_1a8);
      UVar17 = GetDriveTypeA(pCVar2);
      FUN_004079d4(local_34,(&PTR_FUN_0047b8ec)[UVar17 & 0x7f]);
      if (DAT_0047e5c0 != '\0') {
        FUN_00407a9c(local_34,(char *)(DelphiKnownData_0044e571 + 0x13));
      }
      pHVar6 = LoadBitmapA(DAT_0047e014,local_34);
      FUN_0041db34((int)local_8,pHVar6);
      uVar7 = (**(code **)(*local_8 + 0x1c))();
      piVar4 = local_44;
      uVar8 = (**(code **)(*local_8 + 0x20))();
      FUN_0040b150(0,0,uVar8,piVar4,uVar7);
      iVar13 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_05 >> 8),1),
                                 extraout_ECX_03);
      *(int *)(param_1 + 0x1d0 + (param_2 & 0xff) * 8) = iVar13;
      piVar11 = *(int **)(param_1 + 0x1d0 + (param_2 & 0xff) * 8);
      (**(code **)(*piVar11 + 8))(piVar11,local_8);
      iVar13 = FUN_0041d568((int)piVar11);
      TBrush_set_Color(*(int **)(iVar13 + 0x14),*(undefined4 *)(param_1 + 0x48));
      piVar4 = local_44;
      iVar13 = (**(code **)(*local_8 + 0x1c))();
      iVar13 = iVar13 + -1;
      piVar9 = (int *)FUN_0041d568((int)local_8);
      uVar10 = FUN_0041b4b8(piVar9,0,iVar13);
      piVar11 = (int *)FUN_0041d568((int)piVar11);
      FUN_0041adb0(piVar11,local_44,(int)local_8,uVar10,piVar4);
      iVar13 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_06 >> 8),1),
                                 extraout_ECX_04);
      *(int *)(param_1 + 0x1d4 + (param_2 & 0xff) * 8) = iVar13;
      piVar11 = *(int **)(param_1 + 0x1d4 + (param_2 & 0xff) * 8);
      (**(code **)(*piVar11 + 8))(piVar11,local_8);
      iVar13 = FUN_0041d568((int)piVar11);
      TBrush_set_Color(*(int **)(iVar13 + 0x14),0x8000000d);
      piVar4 = local_44;
      iVar13 = (**(code **)(*local_8 + 0x1c))();
      iVar13 = iVar13 + -1;
      piVar9 = (int *)FUN_0041d568((int)local_8);
      uVar10 = FUN_0041b4b8(piVar9,0,iVar13);
      piVar11 = (int *)FUN_0041d568((int)piVar11);
      FUN_0041adb0(piVar11,local_44,(int)local_8,uVar10,piVar4);
    }
    else {
      (**(code **)(*local_8 + 0x2c))(local_8,local_10);
      (**(code **)(*local_8 + 0x28))(local_8,local_14);
      uFlags = 0x4001;
      UVar17 = 0x160;
      psfi = &local_1a4;
      dwFileAttributes = 0;
      FUN_00403594((int *)&local_1a8,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),local_9));
      FUN_00403600((int *)&local_1a8,(undefined4 *)(DelphiKnownData_0044e571 + 0xf));
      pCVar2 = FUN_004037bc(local_1a8);
      SHGetFileInfoA(pCVar2,dwFileAttributes,psfi,UVar17,uFlags);
      UVar17 = 0;
      CVar18 = 0;
      CVar3 = FUN_0041a52c(*(uint *)(param_1 + 0x48));
      iVar16 = 0;
      iVar15 = 0;
      iVar14 = 0;
      iVar13 = 0;
      piVar4 = (int *)FUN_0041d568((int)local_8);
      pHVar5 = (HDC)FUN_0041b52c(piVar4);
      ImageList_DrawEx(himl,local_1a4.iIcon,pHVar5,iVar13,iVar14,iVar15,iVar16,CVar3,CVar18,UVar17);
      iVar13 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                                 extraout_ECX_01);
      *(int *)(param_1 + 0x1d0 + (param_2 & 0xff) * 8) = iVar13;
      piVar4 = *(int **)(param_1 + 0x1d0 + (param_2 & 0xff) * 8);
      (**(code **)(*piVar4 + 8))(piVar4,local_8);
      UVar17 = 0;
      CVar18 = 0;
      CVar3 = FUN_0041a52c(0x8000000d);
      iVar16 = 0;
      iVar15 = 0;
      iVar14 = 0;
      iVar13 = 0;
      piVar4 = (int *)FUN_0041d568((int)local_8);
      pHVar5 = (HDC)FUN_0041b52c(piVar4);
      ImageList_DrawEx(himl,local_1a4.iIcon,pHVar5,iVar13,iVar14,iVar15,iVar16,CVar3,CVar18,UVar17);
      iVar13 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_04 >> 8),1),
                                 extraout_ECX_02);
      *(int *)(param_1 + 0x1d4 + (param_2 & 0xff) * 8) = iVar13;
      piVar4 = *(int **)(param_1 + 0x1d4 + (param_2 & 0xff) * 8);
      (**(code **)(*piVar4 + 8))(piVar4,local_8);
    }
    *in_FS_OFFSET = uVar12;
    TObject_Free(local_8);
    return;
  }
  *in_FS_OFFSET = uStack_1c0;
  pcStack_1b8 = FUN_0044e56a;
  pcStack_1bc = (code *)0x44e562;
  FUN_00403484((int *)&local_1a8);
  return;
}


