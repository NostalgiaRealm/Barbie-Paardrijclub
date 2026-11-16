
/* ==== FUN_00401791 @ 00401791 ==== 
 * signature: undefined __stdcall FUN_00401791(void)
 * body: 00401791-00401796
 */

void FUN_00401791(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar1 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  while (iVar2 != 0) {
    TranslateMessage((MSG *)&stack0x00000038);
    DispatchMessageA((MSG *)&stack0x00000038);
    iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(1);
}


