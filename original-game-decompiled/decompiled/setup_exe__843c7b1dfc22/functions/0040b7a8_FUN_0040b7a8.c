
/* ==== FUN_0040b7a8 @ 0040b7a8 ==== 
 * signature: undefined __register FUN_0040b7a8(void)
 * body: 0040b7a8-0040b8a8
 */

void FUN_0040b7a8(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  LSTATUS LVar2;
  undefined4 *in_FS_OFFSET;
  byte *lpProcName;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte *local_14;
  int local_10;
  undefined4 *local_c;
  HKEY local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  lpProcName = DelphiData_0040b8b9 + 3;
  hModule = ImportThunk_004046fc((LPCSTR)(DelphiData_0040b8b9 + 0x1f));
  pFVar1 = ImportThunk_00404704(hModule,(LPCSTR)lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    if (DAT_0040d07c == 2) {
      LVar2 = ImportThunk_00404674
                        ((HKEY)0x80000003,(LPCSTR)(DelphiData_0040b8b9 + 0x2f),0,1,&local_8);
      if (LVar2 == 0) {
        FUN_0040b79c(local_8,(LPCSTR)(DelphiData_0040b8b9 + 0x57),(int *)&local_c);
        ImportThunk_0040466c(local_8);
      }
    }
    else {
      LVar2 = ImportThunk_00404674
                        ((HKEY)0x80000001,(LPCSTR)(DelphiData_0040b8b9 + 0x5f),0,1,&local_8);
      if (LVar2 == 0) {
        FUN_0040b79c(local_8,(LPCSTR)(DelphiData_0040b8b9 + 0x87),(int *)&local_c);
        ImportThunk_0040466c(local_8);
      }
    }
    FUN_00403210((int *)&local_14,0x40b94c);
    FUN_004032d4((int *)&local_14,local_c);
    FUN_004027b4(local_14,&local_10);
  }
  else {
    (*pFVar1)();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b8b0;
  pcStack_28 = (code *)0x40b8a0;
  FUN_0040317c((int *)&local_14);
  pcStack_28 = (code *)0x40b8a8;
  FUN_0040317c((int *)&local_c);
  return;
}


