
/* ==== FUN_00456841 @ 00456841 ==== 
 * signature: undefined __register FUN_00456841(LPCSTR param_1, char param_2)
 * body: 00456841-00456843
 */

void FUN_00456841(LPCSTR param_1,char param_2)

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
  undefined4 uStack_24;
  LPCSTR pCStack_20;
  LPCSTR pCStack_1c;
  undefined4 *puStack_18;
  HMODULE pHStack_14;
  UINT UStack_10;
  HCURSOR pHStack_c;
  int iStack_8;
  
  puStack_34 = &stack0xfffffffc;
  puStack_18 = (undefined4 *)0x0;
  pCStack_1c = (LPCSTR)0x0;
  iStack_8 = 0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_004078f8(&iStack_8);
  uStack_48 = 0x45687e;
  hCursor = LoadCursorA((HINSTANCE)0x0,&DAT_00007f02);
  pHStack_c = SetCursor(hCursor);
  if (param_2 == '\0') {
    uMode = 0x8000;
  }
  else {
    uMode = 0x8001;
  }
  UStack_10 = SetErrorMode(uMode);
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  FUN_0042545c(param_1,(int *)&pCStack_1c);
  FUN_0042d5b8(pCStack_1c,(int *)&puStack_18);
  FUN_00407920((undefined *)puStack_18);
  pHStack_14 = (HMODULE)FUN_0042e2c0(param_1,uMode);
  if (pHStack_14 == (HMODULE)0x0) {
    FUN_00454cec(0x4569f8);
  }
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pFVar2 = GetProcAddress(pHStack_14,"DllRegisterServer");
  if (pFVar2 == (FARPROC)0x0) {
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),DAT_0047ec48);
    FUN_004031a0(iVar3);
  }
  iVar3 = (*pFVar2)();
  bVar1 = FUN_0040664c(iVar3);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    ppuVar4 = &puStack_18;
    uStack_24 = 0x456a20;
    FUN_00454bac(iVar3,(int *)&pCStack_1c);
    pCStack_20 = pCStack_1c;
    FUN_00454a28(0x2d,(int)&uStack_24,1,(int *)ppuVar4);
    iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),puStack_18);
    FUN_004031a0(iVar3);
  }
  *in_FS_OFFSET = uStack_54;
  uStack_54 = 0x456986;
  FreeLibrary(pHStack_14);
  return;
}


