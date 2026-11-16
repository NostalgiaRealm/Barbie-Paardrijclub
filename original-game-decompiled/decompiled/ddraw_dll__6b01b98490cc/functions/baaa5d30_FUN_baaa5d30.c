
/* ==== FUN_baaa5d30 @ baaa5d30 ==== 
 * signature: uint __cdecl FUN_baaa5d30(LPVOID param_1)
 * body: baaa5d30-baaa5e21
 */

uint __cdecl FUN_baaa5d30(LPVOID param_1)

{
  LSTATUS LVar1;
  HANDLE hHandle;
  uint local_14;
  HKEY local_10;
  DWORD local_c;
  int local_8;
  DWORD local_4;
  
  local_14 = SetErrorMode(0);
  SetErrorMode(local_14);
  if ((local_14 & 1) != 0) {
    return 0;
  }
  LVar1 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_baad9338,&local_10);
  if (LVar1 == 0) {
    local_c = 4;
    LVar1 = RegQueryValueExA(local_10,s_DisableDialogs_baad938c,(LPDWORD)0x0,&local_4,
                             (LPBYTE)&local_8,&local_c);
    if ((LVar1 == 0) && (local_8 != 0)) {
      RegCloseKey(local_10);
      return 0;
    }
    RegCloseKey(local_10);
  }
  hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_baaa5c70,param_1,0,&local_14);
  if (hHandle != (HANDLE)0x0) {
    WaitForSingleObject(hHandle,0xffffffff);
    GetExitCodeThread(hHandle,&local_14);
    CloseHandle(hHandle);
    return local_14;
  }
  return 0;
}


