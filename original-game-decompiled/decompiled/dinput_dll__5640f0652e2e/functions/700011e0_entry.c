
/* ==== entry @ 700011e0 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 700011e0-70001310
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  HMODULE hModule;
  uint uVar1;
  
  if (param_2 == 0) {
    if (DAT_70010004 != (HANDLE)0xffffffff) {
      CloseHandle(DAT_70010004);
    }
    if (DAT_7001040c != (LPCVOID)0x0) {
      UnmapViewOfFile(DAT_7001040c);
    }
    if (DAT_7001044c != (HANDLE)0x0) {
      CloseHandle(DAT_7001044c);
    }
    if (DAT_70010418 != (HANDLE)0x0) {
      CloseHandle(DAT_70010418);
    }
    if (DAT_70010414 != (HANDLE)0x0) {
      CloseHandle(DAT_70010414);
    }
    FUN_700092a0();
    return 1;
  }
  if (param_2 == 1) {
    DAT_70010448 = param_1;
    DisableThreadLibraryCalls(param_1);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_70010420);
    hModule = GetModuleHandleA((LPCSTR)DirectInputData_70001028);
    DAT_7001043c = GetProcAddress(hModule,(LPCSTR)DirectInputData_70001038);
    if (DAT_7001043c != (FARPROC)0x0) {
      DAT_70010004 = CreateFileA((LPCSTR)DirectInputData_70001018,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,
                                 0x4000000,(HANDLE)0x0);
    }
    if (DAT_70010004 != (HANDLE)0xffffffff) {
      DAT_70010440 = FUN_7000ea70("Emulation",0);
      uVar1 = FUN_70008880(0x10f,(LPVOID)0x0,0,&DAT_70010410,4);
      if ((int)uVar1 < 0) {
        DAT_70010410 = 0;
      }
    }
    DAT_70010438 = RegisterWindowMessageA("MSJSTICK_VJOYD_MSGSTR");
    return 1;
  }
  return 1;
}


