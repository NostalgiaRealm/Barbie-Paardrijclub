
/* ==== FUN_0040b7a6 @ 0040b7a6 ==== 
 * signature: undefined __register FUN_0040b7a6(void)
 * body: 0040b7a6-0040b7a7
 */

void FUN_0040b7a6(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  LSTATUS LVar2;
  undefined4 *in_FS_OFFSET;
  char *lpProcName;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte *pbStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  HKEY pHStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_00402de0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  lpProcName = "GetUserDefaultUILanguage";
  hModule = GetModuleHandleA("kernel32.dll");
  pFVar1 = GetProcAddress(hModule,lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    if (DAT_0040d07c == 2) {
      LVar2 = RegOpenKeyExA((HKEY)0x80000003,".DEFAULT\\Control Panel\\International",0,1,&pHStack_8
                           );
      if (LVar2 == 0) {
        FUN_0040b79c(pHStack_8,"Locale",(int *)&puStack_c);
        RegCloseKey(pHStack_8);
      }
    }
    else {
      LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Control Panel\\Desktop\\ResourceLocale",0,1,&pHStack_8
                           );
      if (LVar2 == 0) {
        FUN_0040b79c(pHStack_8,"",(int *)&puStack_c);
        RegCloseKey(pHStack_8);
      }
    }
    FUN_00403210((int *)&pbStack_14,0x40b94c);
    FUN_004032d4((int *)&pbStack_14,puStack_c);
    FUN_004027b4(pbStack_14,&iStack_10);
  }
  else {
    (*pFVar1)();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040b8b0;
  pcStack_28 = (code *)0x40b8a0;
  FUN_0040317c((int *)&pbStack_14);
  pcStack_28 = (code *)0x40b8a8;
  FUN_0040317c((int *)&puStack_c);
  return;
}


