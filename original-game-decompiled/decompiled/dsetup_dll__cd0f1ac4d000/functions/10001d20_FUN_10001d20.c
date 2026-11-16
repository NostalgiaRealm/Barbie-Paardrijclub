
/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __stdcall FUN_10001d20(void)
 * body: 10001d20-10001d8b
 */

void FUN_10001d20(void)

{
  int iVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  while (iVar1 != 0) {
    BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  }
  return;
}


