
/* ==== FUN_00409560 @ 00409560 ==== 
 * signature: undefined __register FUN_00409560(LPCSTR param_1, char param_2)
 * body: 00409560-0040964e;00409656-00409674
 */

void FUN_00409560(LPCSTR param_1,char param_2)

{
  bool bVar1;
  FARPROC pFVar2;
  int iVar3;
  undefined3 extraout_var;
  UINT uMode;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  LPCSTR local_1c;
  undefined *local_18;
  HMODULE local_14;
  UINT local_10;
  undefined *local_c;
  char local_5;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  local_1c = (LPCSTR)0x0;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_3c = thunk_FUN_00402be8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_5 = param_2;
  FUN_004055e4((int *)&local_c);
  if (local_5 == '\0') {
    uMode = 0x8000;
  }
  else {
    uMode = 0x8001;
  }
  local_10 = ImportThunk_00404bd4(uMode);
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  FUN_0040709c(param_1,(int *)&local_1c);
  FUN_00407540(local_1c,(int *)&local_18);
  FUN_0040560c(local_18);
  local_14 = (HMODULE)FUN_00407d1c(param_1,uMode);
  if (local_14 != (HMODULE)0x0) {
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    pFVar2 = ImportThunk_00404b3c(local_14,(LPCSTR)(DelphiData_004096c5 + 3));
    if (pFVar2 != (FARPROC)0x0) {
      iVar3 = (*pFVar2)();
      bVar1 = FUN_00404e08(iVar3);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        FUN_00402f34();
        FUN_00402f34();
        *in_FS_OFFSET = uStack_40;
        FUN_00409692();
        return;
      }
    }
    *in_FS_OFFSET = uStack_58;
    uStack_58 = 0x40964e;
    ImportThunk_00404ac4(local_14);
    return;
  }
  *in_FS_OFFSET = uStack_4c;
  FUN_0040560c(local_c);
  uStack_4c = 0x409674;
  ImportThunk_00404bd4(local_10);
  return;
}


