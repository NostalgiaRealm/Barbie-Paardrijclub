
/* ==== FUN_0044ee54 @ 0044ee54 ==== 
 * signature: undefined __register FUN_0044ee54(int param_1)
 * body: 0044ee54-0044f16f
 */

void FUN_0044ee54(int param_1)

{
  COLORREF CVar1;
  int *piVar2;
  HDC pHVar3;
  HBITMAP pHVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  byte bVar9;
  HIMAGELIST himl;
  undefined4 *in_FS_OFFSET;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  COLORREF CVar14;
  UINT UVar15;
  undefined4 uVar16;
  SHFILEINFOA local_1ac;
  int local_4c [4];
  char local_3c [32];
  undefined **local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  himl = (HIMAGELIST)0x0;
  if (DAT_0047e75c != '\0') {
    himl = (HIMAGELIST)
           SHGetFileInfoA((LPCSTR)(DelphiKnownData_0044f17e + 2),0,&local_1ac,0x160,0x4011);
    if (himl != (HIMAGELIST)0x0) {
      ImageList_GetIconSize(himl,&local_c,&local_10);
    }
  }
  FUN_0044f198(param_1);
  local_8 = (int *)TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                     extraout_ECX);
  if ((DAT_0047e75c != '\0') && (himl != (HIMAGELIST)0x0)) {
    (**(code **)(*local_8 + 0x2c))(local_8,local_c);
    (**(code **)(*local_8 + 0x28))(local_8,local_10);
  }
  uVar16 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe3c;
  bVar9 = 0;
  local_1c = &PTR_DelphiKnownData_0044d3d4_44__0047b908;
  do {
    if ((DAT_0047e75c == '\0') || (himl == (HIMAGELIST)0x0)) {
      FUN_004079d4(local_3c,*local_1c);
      if (DAT_0047e5c0 != '\0') {
        FUN_00407a9c(local_3c,(char *)(DelphiKnownData_0044f17e + 0x16));
      }
      pHVar4 = LoadBitmapA(DAT_0047e014,local_3c);
      FUN_0041db34((int)local_8,pHVar4);
      uVar5 = (**(code **)(*local_8 + 0x1c))();
      piVar2 = local_4c;
      uVar6 = (**(code **)(*local_8 + 0x20))();
      FUN_0040b150(0,0,uVar6,piVar2,uVar5);
      iVar10 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),
                                 extraout_ECX_02);
      *(int *)(param_1 + 0x144 + (uint)bVar9 * 8) = iVar10;
      local_14 = *(int **)(param_1 + 0x144 + (uint)bVar9 * 8);
      (**(code **)(*local_14 + 8))(local_14,local_8);
      iVar10 = FUN_0041d568((int)local_14);
      TBrush_set_Color(*(int **)(iVar10 + 0x14),*(undefined4 *)(param_1 + 0x48));
      piVar2 = local_4c;
      iVar10 = (**(code **)(*local_8 + 0x1c))();
      iVar10 = iVar10 + -1;
      piVar7 = (int *)FUN_0041d568((int)local_8);
      uVar8 = FUN_0041b4b8(piVar7,0,iVar10);
      piVar7 = (int *)FUN_0041d568((int)local_14);
      FUN_0041adb0(piVar7,local_4c,(int)local_8,uVar8,piVar2);
      iVar10 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                                 extraout_ECX_03);
      *(int *)(param_1 + 0x148 + (uint)bVar9 * 8) = iVar10;
      local_18 = *(int **)(param_1 + 0x148 + (uint)bVar9 * 8);
      (**(code **)(*local_18 + 8))(local_18,local_8);
      iVar10 = FUN_0041d568((int)local_18);
      TBrush_set_Color(*(int **)(iVar10 + 0x14),0x8000000d);
      piVar2 = local_4c;
      iVar10 = (**(code **)(*local_8 + 0x1c))();
      iVar10 = iVar10 + -1;
      piVar7 = (int *)FUN_0041d568((int)local_8);
      uVar8 = FUN_0041b4b8(piVar7,0,iVar10);
      piVar7 = (int *)FUN_0041d568((int)local_18);
      FUN_0041adb0(piVar7,local_4c,(int)local_8,uVar8,piVar2);
    }
    else {
      if ((bVar9 == 1) || (bVar9 == 2)) {
        SHGetFileInfoA((LPCSTR)(DelphiKnownData_0044f17e + 6),0x10,&local_1ac,0x160,0x4013);
      }
      else {
        SHGetFileInfoA((LPCSTR)(DelphiKnownData_0044f17e + 6),0x10,&local_1ac,0x160,0x4011);
      }
      UVar15 = 0;
      CVar14 = 0;
      CVar1 = FUN_0041a52c(*(uint *)(param_1 + 0x48));
      iVar13 = 0;
      iVar12 = 0;
      iVar11 = 0;
      iVar10 = 0;
      piVar2 = (int *)FUN_0041d568((int)local_8);
      pHVar3 = (HDC)FUN_0041b52c(piVar2);
      ImageList_DrawEx(himl,local_1ac.iIcon,pHVar3,iVar10,iVar11,iVar12,iVar13,CVar1,CVar14,UVar15);
      iVar10 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                 extraout_ECX_00);
      *(int *)(param_1 + 0x144 + (uint)bVar9 * 8) = iVar10;
      piVar2 = *(int **)(param_1 + 0x144 + (uint)bVar9 * 8);
      (**(code **)(*piVar2 + 8))(piVar2,local_8);
      UVar15 = 0;
      CVar14 = 0;
      CVar1 = FUN_0041a52c(0x8000000d);
      iVar13 = 0;
      iVar12 = 0;
      iVar11 = 0;
      iVar10 = 0;
      piVar2 = (int *)FUN_0041d568((int)local_8);
      pHVar3 = (HDC)FUN_0041b52c(piVar2);
      ImageList_DrawEx(himl,local_1ac.iIcon,pHVar3,iVar10,iVar11,iVar12,iVar13,CVar1,CVar14,UVar15);
      iVar10 = TBitmap_virtual_3(0x419de0,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                 extraout_ECX_01);
      *(int *)(param_1 + 0x148 + (uint)bVar9 * 8) = iVar10;
      piVar2 = *(int **)(param_1 + 0x148 + (uint)bVar9 * 8);
      (**(code **)(*piVar2 + 8))(piVar2,local_8);
    }
    bVar9 = bVar9 + 1;
    local_1c = local_1c + 1;
  } while (bVar9 != 3);
  *in_FS_OFFSET = uVar16;
  TObject_Free(local_8);
  return;
}


