
/* ==== FUN_0040c248 @ 0040c248 ==== 
 * signature: undefined FUN_0040c248(void)
 * body: 0040c248-0040c24c
 */

void FUN_0040c248(void)

{
  HANDLE hHandle;
  int unaff_EBP;
  
  FUN_00402f04();
  FUN_00403f98(&DAT_0040ecd0);
  FUN_0040264c();
  DAT_0040d250 = 0;
  FUN_00405590(DAT_0040ecc8);
  if (DAT_0040eccc != (undefined *)0x0) {
    FUN_00405590(DAT_0040eccc);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  GetWindowThreadProcessId(DAT_0040ee24,(LPDWORD)(unaff_EBP + -4));
  hHandle = OpenProcess(0x1f0000,0,*(DWORD *)(unaff_EBP + -4));
  SendMessageA(DAT_0040ee24,0x54d,0,0);
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  Sleep(0);
  FUN_00409514(DAT_0040ecc4,0xc);
  if (DAT_0040ecb4 != (HWND)0x0) {
    SetForegroundWindow(DAT_0040ecb4);
  }
  return;
}


