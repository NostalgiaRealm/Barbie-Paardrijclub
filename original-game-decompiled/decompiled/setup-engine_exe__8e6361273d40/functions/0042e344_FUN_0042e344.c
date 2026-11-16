
/* ==== FUN_0042e344 @ 0042e344 ==== 
 * signature: undefined __register FUN_0042e344(void)
 * body: 0042e344-0042e444
 */

void FUN_0042e344(void)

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
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  lpProcName = DelphiKnownData_0042e455 + 3;
  hModule = GetModuleHandleA((LPCSTR)(DelphiKnownData_0042e455 + 0x1f));
  pFVar1 = GetProcAddress(hModule,(LPCSTR)lpProcName);
  if (pFVar1 == (FARPROC)0x0) {
    if (DAT_0047b0dc == 2) {
      LVar2 = RegOpenKeyExA((HKEY)0x80000003,(LPCSTR)(DelphiKnownData_0042e455 + 0x2f),0,1,&local_8)
      ;
      if (LVar2 == 0) {
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0042e455 + 0x57),(int *)&local_c);
        RegCloseKey(local_8);
      }
    }
    else {
      LVar2 = RegOpenKeyExA((HKEY)0x80000001,(LPCSTR)(DelphiKnownData_0042e455 + 0x5f),0,1,&local_8)
      ;
      if (LVar2 == 0) {
        FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_0042e455 + 0x87),(int *)&local_c);
        RegCloseKey(local_8);
      }
    }
    FUN_00403518((int *)&local_14,0x42e4e8);
    FUN_00403600((int *)&local_14,local_c);
    FUN_00402a20(local_14,&local_10);
  }
  else {
    (*pFVar1)();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042e44c;
  pcStack_28 = (code *)0x42e43c;
  FUN_00403484((int *)&local_14);
  pcStack_28 = (code *)0x42e444;
  FUN_00403484((int *)&local_c);
  return;
}


