
/* ==== FUN_700010f0 @ 700010f0 ==== 
 * signature: undefined __stdcall FUN_700010f0(void)
 * body: 700010f0-70001159
 */

void FUN_700010f0(void)

{
  LONG LVar1;
  HANDLE hThread;
  DWORD local_4;
  
  LVar1 = InterlockedDecrement((LONG *)&DAT_70010000);
  if (LVar1 < 0) {
    if (DAT_70010444 != 0) {
      FreeLibrary(DAT_70010448);
      return;
    }
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_700010d0,(LPVOID)0x0,4,&local_4);
    if (hThread != (HANDLE)0x0) {
      SetThreadPriority(hThread,-0xf);
      ResumeThread(hThread);
      CloseHandle(hThread);
    }
  }
  return;
}


