
/* ==== FUN_004086b4 @ 004086b4 ==== 
 * signature: undefined __register FUN_004086b4(undefined * param_1, undefined * param_2)
 * body: 004086b4-004089af
 */

void FUN_004086b4(undefined *param_1,undefined *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  LPCSTR pCVar4;
  int iVar5;
  undefined *puVar6;
  LPCSTR lpExistingFileName;
  BOOL BVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar8;
  undefined4 uStack_3f0;
  code *pcStack_3ec;
  code *pcStack_3e8;
  DWORD dwFlags;
  undefined4 uStack_3d8;
  code *pcStack_3d4;
  code *pcStack_3d0;
  undefined4 *local_3c0;
  undefined4 *local_3bc;
  undefined4 local_3b8 [115];
  undefined4 local_1ec [115];
  char local_1d;
  char *local_1c;
  char *local_18;
  char local_12;
  char local_11;
  char *local_10;
  LPCSTR local_c;
  LPCSTR local_8;
  
  pcStack_3d0 = (code *)&stack0xfffffffc;
  local_3bc = (undefined4 *)0x0;
  local_3c0 = (undefined4 *)0x0;
  local_8 = (LPCSTR)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = (char *)0x0;
  local_18 = (char *)0x0;
  local_1c = (char *)0x0;
  pcStack_3d4 = thunk_FUN_00402ddc;
  uStack_3d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3d8;
  bVar1 = FUN_004077ac();
  if (bVar1) {
    if (param_2 == (undefined *)0x0) {
      pCVar4 = (LPCSTR)0x0;
    }
    else {
      pCVar4 = FUN_004034b0(param_2);
    }
    dwFlags = 5;
    lpExistingFileName = FUN_004034b0(param_1);
    pcStack_3e8 = (code *)0x408a42;
    BVar7 = ImportThunk_00404b9c(lpExistingFileName,pCVar4,dwFlags);
    if (BVar7 == 0) {
      FUN_0040849c(0x408b18);
    }
    *in_FS_OFFSET = uStack_3d8;
    pcStack_3d0 = FUN_00408a8f;
    pcStack_3d4 = (code *)0x408a6d;
    FUN_00403198((int *)&local_3c0,2);
    pcStack_3d4 = (code *)0x408a7a;
    FUN_00403198((int *)&local_1c,2);
    pcStack_3d4 = (code *)0x408a87;
    FUN_00403198((int *)&local_10,3);
    return;
  }
  FUN_00407638((int *)&local_8);
  FUN_00407504((int)local_8,(int *)&local_3bc);
  FUN_00403338((int *)&local_c,local_3bc,(undefined4 *)(DelphiData_00408a96 + 10));
  local_11 = '\0';
  local_12 = 0;
  *in_FS_OFFSET = &stack0xfffffc1c;
  pcStack_3ec = thunk_FUN_00402ddc;
  uStack_3f0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3f0;
  pcStack_3e8 = (code *)&stack0xfffffffc;
  uVar3 = FUN_004072bc(local_c);
  if ((char)uVar3 == '\0') {
    FUN_0040320c((int *)&local_10,(int)local_c);
  }
  else {
    FUN_004085b8(local_8,0x408ab4,(int *)&local_10);
    pCVar4 = FUN_004034b0(local_c);
    ImportThunk_00404c04((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,pCVar4);
    FUN_00403e91(local_1ec,local_c);
    DAT_0040e033 = 0x20;
    FUN_00404343((undefined *)local_1ec);
    FUN_0040264c();
    local_11 = '\x01';
  }
  FUN_00403e91(local_3b8,local_10);
  DAT_0040e033 = 0x11;
  FUN_0040434a((undefined *)local_3b8);
  FUN_0040264c();
  local_12 = '\x01';
  local_1d = '\0';
  bVar1 = false;
  if (local_11 != '\0') {
    while( true ) {
      bVar1 = false;
      FUN_00403fd4((undefined *)local_1ec);
      cVar2 = FUN_0040264c();
      if (cVar2 != '\0') break;
      FUN_004036a8((undefined *)local_1ec,(int *)&local_18);
      FUN_004042e0((undefined *)local_1ec);
      FUN_0040264c();
      bVar1 = true;
      FUN_00405484((int)local_18,(int *)&local_1c);
      if ((local_1c != (char *)0x0) && (*local_1c == '[')) {
        iVar5 = FUN_00405430(local_18,(char *)(DelphiData_00408a96 + 0x2e));
        if (iVar5 == 0) {
          local_1d = '\x01';
        }
        else if (local_1d != '\0') break;
      }
      puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,local_18);
      FUN_004045b7(puVar6);
      FUN_0040264c();
    }
  }
  if (local_1d == '\0') {
    puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,DelphiData_00408a96 + 0x2e);
    FUN_004045b7(puVar6);
    FUN_0040264c();
  }
  if (param_2 == (undefined *)0x0) {
    FUN_0040320c((int *)&local_1c,0x408ad8);
  }
  else {
    FUN_004075e4(param_2,(int *)&local_1c);
  }
  FUN_0040320c((int *)&local_3bc,(int)local_1c);
  FUN_004032f4((int *)&local_3bc,(undefined4 *)(DelphiData_00408a96 + 0x4e));
  ppuVar8 = &local_3bc;
  FUN_004075e4(param_1,(int *)&local_3c0);
  FUN_004032f4((int *)ppuVar8,local_3c0);
  puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,(undefined1 *)local_3bc);
  FUN_004045b7(puVar6);
  FUN_0040264c();
  if (local_11 != '\0') {
    if (bVar1) {
      puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,local_18);
      FUN_004045b7(puVar6);
      FUN_0040264c();
    }
    while( true ) {
      FUN_00403fd4((undefined *)local_1ec);
      cVar2 = FUN_0040264c();
      if (cVar2 != '\0') break;
      FUN_004036a8((undefined *)local_1ec,(int *)&local_18);
      FUN_004042e0((undefined *)local_1ec);
      FUN_0040264c();
      puVar6 = (undefined *)FUN_00403680((undefined *)local_3b8,local_18);
      FUN_004045b7(puVar6);
      FUN_0040264c();
    }
  }
  *in_FS_OFFSET = uStack_3f0;
  pcStack_3e8 = FUN_004089b7;
  if (local_12 != '\0') {
    pcStack_3ec = (code *)0x408994;
    FUN_00403f98((undefined *)local_3b8);
    pcStack_3ec = (code *)0x408999;
    FUN_0040264c();
  }
  if (local_11 != '\0') {
    pcStack_3ec = (code *)0x4089aa;
    FUN_00403f98((undefined *)local_1ec);
    pcStack_3ec = (code *)0x4089af;
    FUN_0040264c();
  }
  return;
}


