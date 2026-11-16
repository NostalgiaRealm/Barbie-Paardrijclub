
/* ==== FUN_00456844 @ 00456844 ==== 
 * signature: undefined __register FUN_00456844(LPCSTR param_1, char param_2)
 * body: 00456844-00456986
 */

void FUN_00456844(LPCSTR param_1,char param_2)

{
  bool bVar1;
  HCURSOR hCursor;
  FARPROC pFVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  UINT uMode;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_24;
  LPCSTR local_20;
  LPCSTR local_1c;
  undefined4 *local_18;
  HMODULE local_14;
  UINT local_10;
  HCURSOR local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = (LPCSTR)0x0;
  local_8 = 0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_004078f8(&local_8);
  uStack_48 = 0x45687e;
  hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
  local_c = SetCursor(hCursor);
  if (param_2 == '\0') {
    uMode = 0x8000;
  }
  else {
    uMode = 0x8001;
  }
  local_10 = SetErrorMode(uMode);
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  FUN_0042545c(param_1,(int *)&local_1c);
  FUN_0042d5b8(local_1c,(int *)&local_18);
  FUN_00407920((undefined *)local_18);
  local_14 = (HMODULE)FUN_0042e2c0(param_1,uMode);
  if (local_14 == (HMODULE)0x0) {
    FUN_00454cec(0x4569f8);
  }
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pFVar2 = GetProcAddress(local_14,(LPCSTR)(DelphiKnownData_004569f0 + 0x14));
  if (pFVar2 == (FARPROC)0x0) {
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),DAT_0047ec48);
    FUN_004031a0(iVar3);
  }
  iVar3 = (*pFVar2)();
  bVar1 = FUN_0040664c(iVar3);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    ppuVar4 = &local_18;
    local_24 = 0x456a20;
    FUN_00454bac(iVar3,(int *)&local_1c);
    local_20 = local_1c;
    FUN_00454a28(0x2d,(int)&local_24,1,(int *)ppuVar4);
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),local_18);
    FUN_004031a0(iVar3);
  }
  *in_FS_OFFSET = uStack_54;
  uStack_54 = 0x456986;
  FreeLibrary(local_14);
  return;
}


