
/* ==== FUN_0040955e @ 0040955e ==== 
 * signature: undefined __register FUN_0040955e(LPCSTR param_1, char param_2)
 * body: 0040955e-0040955f
 */

void FUN_0040955e(LPCSTR param_1,char param_2)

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
  LPCSTR pCStack_1c;
  undefined *puStack_18;
  HMODULE pHStack_14;
  UINT UStack_10;
  undefined *puStack_c;
  char cStack_5;
  
  puStack_2c = &stack0xfffffffc;
  puStack_38 = &stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pCStack_1c = (LPCSTR)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_3c = thunk_FUN_00402be8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  cStack_5 = param_2;
  FUN_004055e4((int *)&puStack_c);
  if (cStack_5 == '\0') {
    uMode = 0x8000;
  }
  else {
    uMode = 0x8001;
  }
  UStack_10 = SetErrorMode(uMode);
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  FUN_0040709c(param_1,(int *)&pCStack_1c);
  FUN_00407540(pCStack_1c,(int *)&puStack_18);
  FUN_0040560c(puStack_18);
  pHStack_14 = (HMODULE)FUN_00407d1c(param_1,uMode);
  if (pHStack_14 != (HMODULE)0x0) {
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    pFVar2 = GetProcAddress(pHStack_14,"DllUnregisterServer");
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
    FreeLibrary(pHStack_14);
    return;
  }
  *in_FS_OFFSET = uStack_4c;
  FUN_0040560c(puStack_c);
  uStack_4c = 0x409674;
  SetErrorMode(UStack_10);
  return;
}


