
/* ==== FUN_0045dfe0 @ 0045dfe0 ==== 
 * signature: undefined __stdcall FUN_0045dfe0(void)
 * body: 0045dfe0-0045e03f
 */

void FUN_0045dfe0(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  if (BVar1 != 0) {
    BVar1 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    if (((short)BVar1 == 0) && (DAT_0080e9c8 != (undefined4 *)0x0)) {
      (**(code **)*DAT_0080e9c8)(0xffffff9c,0);
    }
  }
  return;
}


