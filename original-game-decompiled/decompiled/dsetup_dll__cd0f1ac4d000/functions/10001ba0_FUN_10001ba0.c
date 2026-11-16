
/* ==== FUN_10001ba0 @ 10001ba0 ==== 
 * signature: undefined4 __cdecl FUN_10001ba0(undefined4 param_1, undefined4 * param_2)
 * body: 10001ba0-10001ceb
 */

undefined4 __cdecl FUN_10001ba0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *lpString1;
  CHAR local_30c [260];
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  iVar1 = FUN_100019b0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_1000707c == (HMODULE)0x0) {
    GetCurrentDirectoryA(0x104,local_208);
    GetModuleFileNameA(DAT_10007078,local_30c,0x104);
    lpString1 = FUN_10001b60(local_30c);
    *lpString1 = '\0';
    SetCurrentDirectoryA(local_30c);
    lstrcpyA(lpString1,s_DSETUP32_DLL_100061b4);
    DAT_1000707c = LoadLibraryA(s_DSETUP32_DLL_100061b4);
    SetCurrentDirectoryA(local_208);
    if (DAT_1000707c == (HMODULE)0x0) goto LAB_10001cae;
  }
  if (DAT_10007094 == (FARPROC)0x0) {
    DAT_10007094 = GetProcAddress(DAT_1000707c,s_iDirectXSetup_100061a4);
  }
  if (DAT_10007070 == (FARPROC)0x0) {
    DAT_10007070 = GetProcAddress(DAT_1000707c,s_iDirectXDeviceDriverSetup_10006188);
  }
  if ((DAT_10007094 != (FARPROC)0x0) && (DAT_10007070 != (FARPROC)0x0)) {
    return 1;
  }
LAB_10001cae:
  DirectXLoadString(0x1390,local_104,0x104);
  DirectXSetupCallback(9,0x10,local_104,0,0);
  *param_2 = 0xfffffff7;
  return 0;
}


