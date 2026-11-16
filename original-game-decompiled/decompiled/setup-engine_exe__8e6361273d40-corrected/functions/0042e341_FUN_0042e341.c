
/* ==== FUN_0042e341 @ 0042e341 ==== 
 * signature: undefined __register FUN_0042e341(void)
 * body: 0042e341-0042e343
 */

void FUN_0042e341(void)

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
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  lpProcName = "GetUserDefaultUILanguage";
  hModule = GetModuleHandleA("kernel32.dll");
  pFVar1 = GetProcAddress(hModule,lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    if (DAT_0047b0dc == 2) {
      LVar2 = RegOpenKeyExA((HKEY)0x80000003,".DEFAULT\\Control Panel\\International",0,1,&pHStack_8
                           );
      if (LVar2 == 0) {
        FUN_0042dcbc(pHStack_8,"Locale",(int *)&puStack_c);
        RegCloseKey(pHStack_8);
      }
    }
    else {
      LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Control Panel\\Desktop\\ResourceLocale",0,1,&pHStack_8
                           );
      if (LVar2 == 0) {
        FUN_0042dcbc(pHStack_8,"",(int *)&puStack_c);
        RegCloseKey(pHStack_8);
      }
    }
    FUN_00403518((int *)&pbStack_14,0x42e4e8);
    FUN_00403600((int *)&pbStack_14,puStack_c);
    FUN_00402a20(pbStack_14,&iStack_10);
  }
  else {
    (*pFVar1)();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042e44c;
  pcStack_28 = (code *)0x42e43c;
  FUN_00403484((int *)&pbStack_14);
  pcStack_28 = (code *)0x42e444;
  FUN_00403484((int *)&puStack_c);
  return;
}


