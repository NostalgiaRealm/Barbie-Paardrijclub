
/* ==== _SmackBufferFocused@4 @ 10003420 ==== 
 * signature: bool __stdcall _SmackBufferFocused@4(int param_1)
 * body: 10003420-10003462
 */

bool _SmackBufferFocused_4(int param_1)

{
  HWND pHVar1;
  
                    /* 0x3420  17  _SmackBufferFocused@4 */
  if (param_1 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return (bool)('\x01' - (*(int *)(param_1 + 0x460) == 0));
  }
  pHVar1 = GetFocus();
  return (bool)('\x01' - (pHVar1 != *(HWND *)(param_1 + 0x464)));
}


