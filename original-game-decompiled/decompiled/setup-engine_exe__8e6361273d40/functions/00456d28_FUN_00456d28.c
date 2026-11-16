
/* ==== FUN_00456d28 @ 00456d28 ==== 
 * signature: HLOCAL __register FUN_00456d28(undefined4 param_1, undefined * param_2, BYTE * param_3, undefined4 param_4, int param_5)
 * body: 00456d28-00456ee8
 */

HLOCAL FUN_00456d28(FARPROC param_1,undefined *param_2,BYTE *param_3,undefined4 param_4,int param_5)

{
  undefined1 uVar1;
  DWORD DVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  BOOL BVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined *puVar5;
  undefined3 extraout_var_01;
  HLOCAL pvVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  undefined *puStack_58;
  FARPROC pFStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  PSID local_2c;
  undefined4 *local_28;
  HLOCAL local_24;
  undefined1 local_20 [8];
  FARPROC local_18;
  FARPROC local_14;
  undefined1 local_d;
  undefined *local_c;
  FARPROC local_8;
  
  local_d = 0;
  if (DAT_0047b0dc == 2) {
    local_c = param_2;
    local_8 = param_1;
    DVar2 = GetVersion();
    param_1 = (FARPROC)(DVar2 & 0xffff00ff);
    if (4 < (ushort)param_1) {
      hModule = GetModuleHandleA((LPCSTR)(DelphiKnownData_00456f59 + 3));
      puStack_44 = (undefined1 *)0x456d74;
      pFVar3 = GetProcAddress(hModule,(LPCSTR)(DelphiKnownData_00456f59 + 0x13));
      puStack_44 = (undefined1 *)0x456d81;
      local_14 = GetProcAddress(hModule,(LPCSTR)(DelphiKnownData_00456f59 + 0x2b));
      puStack_44 = (undefined1 *)0x456d8f;
      param_1 = GetProcAddress(hModule,(LPCSTR)(DelphiKnownData_00456f59 + 0x43));
      if (((pFVar3 != (FARPROC)0x0) && (local_14 != (FARPROC)0x0)) && (param_1 != (FARPROC)0x0)) {
        local_28 = (undefined4 *)0x0;
        puStack_44 = local_20;
        uStack_48 = 0;
        uStack_4c = 0;
        uStack_50 = 4;
        pFStack_54 = local_8;
        puStack_58 = (undefined *)0x456dcf;
        local_18 = param_1;
        puStack_58 = FUN_004037bc(local_c);
        puStack_5c = (undefined1 *)0x456dd2;
        param_1 = (FARPROC)(*pFVar3)();
        if (param_1 == (FARPROC)0x0) {
          pcStack_60 = thunk_FUN_004030e8;
          uStack_64 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_64;
          puStack_5c = &stack0xfffffffc;
          local_28 = FUN_00406cec(param_5 << 5);
          if (-1 < param_5 + -1) {
            iVar7 = 0;
            do {
              BVar4 = AllocateAndInitializeSid
                                ((PSID_IDENTIFIER_AUTHORITY)param_3,
                                 ((PSID_IDENTIFIER_AUTHORITY)(param_3 + 6))->Value[0],
                                 *(DWORD *)(param_3 + 8),
                                 *(DWORD *)((PSID_IDENTIFIER_AUTHORITY)(param_3 + 0xc))->Value,0,0,0
                                 ,0,0,0,&local_2c);
              if (BVar4 == 0) {
                FUN_00403240();
                uVar1 = FUN_00456f4d();
                return (HLOCAL)CONCAT31(extraout_var,uVar1);
              }
              local_28[iVar7 * 8] = *(undefined4 *)(param_3 + 0x10);
              local_28[iVar7 * 8 + 1] = 1;
              local_28[iVar7 * 8 + 2] = param_4;
              local_28[iVar7 * 8 + 5] = 0;
              local_28[iVar7 * 8 + 6] = 0;
              local_28[iVar7 * 8 + 7] = local_2c;
              param_3 = param_3 + 0x14;
              iVar7 = iVar7 + 1;
              param_5 = param_5 + -1;
            } while (param_5 != 0);
          }
          iVar7 = (*local_18)();
          if (iVar7 != 0) {
            FUN_00403240();
            uVar1 = FUN_00456f4d();
            return (HLOCAL)CONCAT31(extraout_var_00,uVar1);
          }
          *in_FS_OFFSET = &stack0xffffff80;
          puVar5 = FUN_004037bc(local_c);
          iVar7 = (*local_14)();
          if (iVar7 != 0) {
            FUN_00403240();
            FUN_00403240();
            uVar1 = FUN_00456f4d();
            return (HLOCAL)CONCAT31(extraout_var_01,uVar1);
          }
          *in_FS_OFFSET = puVar5;
          pvVar6 = LocalFree(local_24);
          return pvVar6;
        }
      }
    }
  }
  return (HLOCAL)CONCAT31((int3)((uint)param_1 >> 8),local_d);
}


