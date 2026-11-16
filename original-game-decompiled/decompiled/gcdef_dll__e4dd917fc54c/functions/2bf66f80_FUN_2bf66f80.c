
/* ==== FUN_2bf66f80 @ 2bf66f80 ==== 
 * signature: bool __cdecl FUN_2bf66f80(HINSTANCE param_1)
 * body: 2bf66f80-2bf66ff2
 */

bool __cdecl FUN_2bf66f80(HINSTANCE param_1)

{
  ATOM AVar1;
  WNDCLASSEXA local_30;
  
  local_30.cbSize = 0x30;
  local_30.style = 3;
  local_30.hInstance = param_1;
  local_30.cbClsExtra = 0;
  local_30.cbWndExtra = 0;
  local_30.hIcon = (HICON)0x0;
  local_30.lpfnWndProc = FUN_2bf66c00;
  local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_30.lpszMenuName = (LPCSTR)0x0;
  local_30.hIconSm = (HICON)0x0;
  local_30.hbrBackground = (HBRUSH)0x10;
  local_30.lpszClassName = s_POVHAT_2bf79bb4;
  AVar1 = RegisterClassExA(&local_30);
  return (bool)('\x01' - (AVar1 == 0));
}


