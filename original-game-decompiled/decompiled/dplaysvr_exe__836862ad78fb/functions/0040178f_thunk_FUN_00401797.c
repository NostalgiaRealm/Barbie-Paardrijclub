
/* ==== thunk_FUN_00401797 @ 0040178f ==== 
 * signature: undefined __stdcall thunk_FUN_00401797(void)
 * body: 0040178f-00401790
 * thunk to: FUN_00401797
 */

void thunk_FUN_00401797(void)

{
  HWND pHVar1;
  int iVar2;
  code *unaff_ESI;
  
  pHVar1 = CreateWindowExA(0,s_DPlayHelpWndClass_004050c8,s_DPlayHelpWndClass_004050c8,0x80000000,0,
                           0,0,0,(HWND)0x0,(HMENU)0x0,DAT_0040612c,(LPVOID)0x0);
  if (pHVar1 == (HWND)0x0) {
    (*unaff_ESI)(0);
    return;
  }
  iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  while (iVar2 != 0) {
    TranslateMessage((MSG *)&stack0x00000038);
    DispatchMessageA((MSG *)&stack0x00000038);
    iVar2 = GetMessageA((LPMSG)&stack0x00000038,(HWND)0x0,0,0);
  }
  (*unaff_ESI)(1);
  return;
}


