
/* ==== FUN_610051c0 @ 610051c0 ==== 
 * signature: undefined4 __stdcall FUN_610051c0(void)
 * body: 610051c0-6100522c
 */

undefined4 FUN_610051c0(void)

{
  BOOL BVar1;
  _PROCESS_INFORMATION local_54;
  _STARTUPINFOA local_44;
  
  local_44.lpReserved = (LPSTR)0x0;
  local_44.cbReserved2 = 0;
  local_44.wShowWindow = 1;
  local_44.lpDesktop = (LPSTR)0x0;
  local_44.lpTitle = (LPSTR)0x0;
  local_44.dwFlags = 1;
  local_44.lpReserved2 = (LPBYTE)0x0;
  local_44.cb = 0x44;
  BVar1 = CreateProcessA((LPCSTR)0x0,s_CONTROL_EXE_MODEM_CPL__ADD_61008d90,
                         (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,
                         (LPCSTR)0x0,&local_44,&local_54);
  if (BVar1 != 0) {
    CloseHandle(local_54.hThread);
    CloseHandle(local_54.hProcess);
  }
  return 0;
}


