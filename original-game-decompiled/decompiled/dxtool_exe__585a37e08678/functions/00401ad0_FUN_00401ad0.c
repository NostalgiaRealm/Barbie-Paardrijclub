
/* ==== FUN_00401ad0 @ 00401ad0 ==== 
 * signature: undefined4 __stdcall FUN_00401ad0(void)
 * body: 00401ad0-00401b3c
 */

undefined4 FUN_00401ad0(void)

{
  LSTATUS LVar1;
  undefined4 uVar2;
  HKEY local_10;
  DWORD local_c;
  int local_8;
  DWORD local_4;
  
  uVar2 = 1;
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_004071dc,&local_10);
  if (LVar1 == 0) {
    local_c = 4;
    LVar1 = RegQueryValueExA(local_10,s_EmulationOnly_004071cc,(LPDWORD)0x0,&local_4,
                             (LPBYTE)&local_8,&local_c);
    if ((LVar1 == 0) && (local_8 == 1)) {
      uVar2 = 0;
    }
    RegCloseKey(local_10);
  }
  return uVar2;
}


