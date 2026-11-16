
/* ==== FUN_00454f04 @ 00454f04 ==== 
 * signature: undefined __register FUN_00454f04(undefined * param_1, undefined * param_2)
 * body: 00454f04-004551ff
 */

void FUN_00454f04(undefined *param_1,undefined *param_2)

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
  pcStack_3d4 = thunk_FUN_004030e8;
  uStack_3d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3d8;
  bVar1 = FUN_0042dbf4();
  if (bVar1) {
    if (param_2 == (undefined *)0x0) {
      pCVar4 = (LPCSTR)0x0;
    }
    else {
      pCVar4 = FUN_004037bc(param_2);
    }
    dwFlags = 5;
    lpExistingFileName = FUN_004037bc(param_1);
    pcStack_3e8 = (code *)0x455292;
    BVar7 = MoveFileExA(lpExistingFileName,pCVar4,dwFlags);
    if (BVar7 == 0) {
      FUN_00454cec(0x455368);
    }
    *in_FS_OFFSET = uStack_3d8;
    pcStack_3d0 = FUN_004552df;
    pcStack_3d4 = (code *)0x4552bd;
    FUN_004034a4((int *)&local_3c0,2);
    pcStack_3d4 = (code *)0x4552ca;
    FUN_004034a4((int *)&local_1c,2);
    pcStack_3d4 = (code *)0x4552d7;
    FUN_004034a4((int *)&local_10,3);
    return;
  }
  FUN_0042d9b4((int *)&local_8);
  FUN_0042d548((int)local_8,(int *)&local_3bc);
  FUN_00403644((int *)&local_c,local_3bc,(undefined4 *)(DelphiKnownData_004552e6 + 10));
  local_11 = '\0';
  local_12 = 0;
  *in_FS_OFFSET = &stack0xfffffc1c;
  pcStack_3ec = thunk_FUN_004030e8;
  uStack_3f0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3f0;
  pcStack_3e8 = (code *)&stack0xfffffffc;
  uVar3 = FUN_0042ceec(local_c);
  if ((char)uVar3 == '\0') {
    FUN_00403518((int *)&local_10,(int)local_c);
  }
  else {
    FUN_00454e08(local_8,0x455304,(int *)&local_10);
    pCVar4 = FUN_004037bc(local_c);
    WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,pCVar4);
    FUN_00404cb9(local_1ec,local_c);
    DAT_0047e033 = 0x20;
    FUN_004051cf((undefined *)local_1ec);
    FUN_00402710();
    local_11 = '\x01';
  }
  FUN_00404cb9(local_3b8,local_10);
  DAT_0047e033 = 0x11;
  FUN_004051d6((undefined *)local_3b8);
  FUN_00402710();
  local_12 = '\x01';
  local_1d = '\0';
  bVar1 = false;
  if (local_11 != '\0') {
    while( true ) {
      bVar1 = false;
      FUN_00404e60((undefined *)local_1ec);
      cVar2 = FUN_00402710();
      if (cVar2 != '\0') break;
      FUN_00403a04((undefined *)local_1ec,(int *)&local_18);
      FUN_0040516c((undefined *)local_1ec);
      FUN_00402710();
      bVar1 = true;
      FUN_00406f34((int)local_18,(int *)&local_1c);
      if ((local_1c != (char *)0x0) && (*local_1c == '[')) {
        iVar5 = FUN_00406e10(local_18,(char *)(DelphiKnownData_004552e6 + 0x2e));
        if (iVar5 == 0) {
          local_1d = '\x01';
        }
        else if (local_1d != '\0') break;
      }
      puVar6 = (undefined *)FUN_004039dc((undefined *)local_3b8,local_18);
      FUN_0040541b(puVar6);
      FUN_00402710();
    }
  }
  if (local_1d == '\0') {
    puVar6 = (undefined *)FUN_004039dc((undefined *)local_3b8,DelphiKnownData_004552e6 + 0x2e);
    FUN_0040541b(puVar6);
    FUN_00402710();
  }
  if (param_2 == (undefined *)0x0) {
    FUN_00403518((int *)&local_1c,0x455328);
  }
  else {
    FUN_0042d960(param_2,(int *)&local_1c);
  }
  FUN_00403518((int *)&local_3bc,(int)local_1c);
  FUN_00403600((int *)&local_3bc,(undefined4 *)(DelphiKnownData_004552e6 + 0x4e));
  ppuVar8 = &local_3bc;
  FUN_0042d960(param_1,(int *)&local_3c0);
  FUN_00403600((int *)ppuVar8,local_3c0);
  puVar6 = (undefined *)FUN_004039dc((undefined *)local_3b8,(undefined1 *)local_3bc);
  FUN_0040541b(puVar6);
  FUN_00402710();
  if (local_11 != '\0') {
    if (bVar1) {
      puVar6 = (undefined *)FUN_004039dc((undefined *)local_3b8,local_18);
      FUN_0040541b(puVar6);
      FUN_00402710();
    }
    while( true ) {
      FUN_00404e60((undefined *)local_1ec);
      cVar2 = FUN_00402710();
      if (cVar2 != '\0') break;
      FUN_00403a04((undefined *)local_1ec,(int *)&local_18);
      FUN_0040516c((undefined *)local_1ec);
      FUN_00402710();
      puVar6 = (undefined *)FUN_004039dc((undefined *)local_3b8,local_18);
      FUN_0040541b(puVar6);
      FUN_00402710();
    }
  }
  *in_FS_OFFSET = uStack_3f0;
  pcStack_3e8 = FUN_00455207;
  if (local_12 != '\0') {
    pcStack_3ec = (code *)0x4551e4;
    FUN_00404e24((undefined *)local_3b8);
    pcStack_3ec = (code *)0x4551e9;
    FUN_00402710();
  }
  if (local_11 != '\0') {
    pcStack_3ec = (code *)0x4551fa;
    FUN_00404e24((undefined *)local_1ec);
    pcStack_3ec = (code *)0x4551ff;
    FUN_00402710();
  }
  return;
}


