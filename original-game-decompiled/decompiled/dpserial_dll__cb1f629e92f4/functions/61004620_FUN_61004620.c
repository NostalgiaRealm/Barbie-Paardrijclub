
/* ==== FUN_61004620 @ 61004620 ==== 
 * signature: int __cdecl FUN_61004620(int param_1)
 * body: 61004620-610046eb
 */

int __cdecl FUN_61004620(int param_1)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  DAT_61008018 = 0;
  if (param_1 < 1) {
    DAT_61008018 = 1;
    return param_1;
  }
  DAT_61008014 = 0;
  DAT_61008004 = param_1;
  DAT_6100800c = -0x7fffffb8;
  GetTickCount();
  do {
    if (DAT_61008014 != 0) {
      DAT_61008018 = 1;
      return DAT_6100800c;
    }
    BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    if (BVar1 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
  } while ((DAT_61008544 != 0) && (DAT_61008018 == 0));
  DAT_61008018 = 1;
  return 1;
}


