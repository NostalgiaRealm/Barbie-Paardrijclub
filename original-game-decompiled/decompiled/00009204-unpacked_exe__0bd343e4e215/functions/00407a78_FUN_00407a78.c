
/* ==== FUN_00407a78 @ 00407a78 ==== 
 * signature: PVOID __register FUN_00407a78(DWORD param_1)
 * body: 00407a78-00407c3d
 */

PVOID FUN_00407a78(DWORD param_1)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  BOOL BVar2;
  DWORD DVar3;
  HMODULE hModule;
  int iVar4;
  PVOID pvVar5;
  HANDLE pvVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int *TokenInformation;
  undefined3 extraout_var_03;
  FARPROC pFVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar9;
  byte *lpProcName;
  HANDLE *ppvVar10;
  DWORD local_18;
  HANDLE local_14;
  int local_10;
  PSID local_c;
  byte local_5;
  
  if (DAT_0040d07c != 2) {
    local_5 = 1;
    uVar1 = FUN_00407c63();
    return (PVOID)CONCAT31(extraout_var,uVar1);
  }
  local_5 = 0;
  BVar2 = ImportThunk_004049ec
                    ((PSID_IDENTIFIER_AUTHORITY)&DAT_0040d158,'\x02',0x20,param_1,0,0,0,0,0,0,
                     &local_c);
  if (BVar2 == 0) {
    return (PVOID)(uint)local_5;
  }
  *in_FS_OFFSET = &stack0xffffffd0;
  pFVar7 = (FARPROC)0x0;
  DVar3 = ImportThunk_00404b64();
  if (4 < ((ushort)DVar3 & 0xff)) {
    lpProcName = DelphiData_00407c6c;
    hModule = ImportThunk_00404b2c((LPCSTR)(DelphiData_00407c6c + 0x18));
    pFVar7 = ImportThunk_00404b3c(hModule,(LPCSTR)lpProcName);
  }
  if (pFVar7 != (FARPROC)0x0) {
    uVar9 = 0;
    iVar4 = (*pFVar7)();
    if (iVar4 != 0) {
      local_5 = local_10 != 0;
      pvVar5 = (PVOID)FUN_00407c45();
      return pvVar5;
    }
    *in_FS_OFFSET = uVar9;
    pvVar5 = ImportThunk_004049fc(local_c);
    return pvVar5;
  }
  ppvVar10 = &local_14;
  BVar2 = 1;
  DVar3 = 8;
  pvVar6 = ImportThunk_00404aec();
  BVar2 = ImportThunk_00404a1c(pvVar6,DVar3,BVar2,ppvVar10);
  if (BVar2 == 0) {
    DVar3 = ImportThunk_00404b14();
    if (DVar3 != 0x3f0) {
      FUN_00402f34();
      uVar1 = FUN_00407c63();
      return (PVOID)CONCAT31(extraout_var_00,uVar1);
    }
    ppvVar10 = &local_14;
    DVar3 = 8;
    pvVar6 = ImportThunk_00404ae4();
    BVar2 = ImportThunk_00404a14(pvVar6,DVar3,ppvVar10);
    if (BVar2 == 0) {
      FUN_00402f34();
      uVar1 = FUN_00407c63();
      return (PVOID)CONCAT31(extraout_var_01,uVar1);
    }
  }
  uVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc4;
  local_18 = 0;
  BVar2 = ImportThunk_00404a04(local_14,TokenGroups,(LPVOID)0x0,0,&local_18);
  if (BVar2 == 0) {
    DVar3 = ImportThunk_00404b14();
    if (DVar3 != 0x7a) {
      FUN_00402f34();
      FUN_00402f34();
      uVar1 = FUN_00407c63();
      return (PVOID)CONCAT31(extraout_var_02,uVar1);
    }
  }
  TokenInformation = (int *)FUN_0040258c(local_18);
  BVar2 = ImportThunk_00404a04(local_14,TokenGroups,TokenInformation,local_18,&local_18);
  if (BVar2 == 0) {
    FUN_00402f34();
    FUN_00402f34();
    uVar1 = FUN_00407c63();
    return (PVOID)CONCAT31(extraout_var_03,uVar1);
  }
  iVar4 = *TokenInformation;
  if (-1 < iVar4 + -1) {
    iVar8 = 0;
    do {
      BVar2 = ImportThunk_004049f4(local_c,(PSID)TokenInformation[iVar8 * 2 + 1]);
      if ((BVar2 != 0) && ((TokenInformation[iVar8 * 2 + 2] & 0x14U) == 4)) {
        local_5 = 1;
        break;
      }
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uVar9;
  FUN_004025a4((int)TokenInformation);
  pvVar5 = (PVOID)ImportThunk_00404a74(local_14);
  return pvVar5;
}


