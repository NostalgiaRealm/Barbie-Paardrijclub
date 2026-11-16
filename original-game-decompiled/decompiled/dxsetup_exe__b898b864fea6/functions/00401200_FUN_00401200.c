
/* ==== FUN_00401200 @ 00401200 ==== 
 * signature: undefined __cdecl FUN_00401200(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4)
 * body: 00401200-00401262
 */

void __cdecl FUN_00401200(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4)

{
  LRESULT LVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
    do {
      LVar1 = SendMessageA(param_1,0x101c,0,0);
    } while (LVar1 != 0);
  }
  local_1c = 0;
  local_14 = param_3;
  local_10 = 0;
  local_18 = param_4;
  local_c = 0;
  local_20 = 7;
  SendMessageA(param_1,0x101b,param_2,(LPARAM)&local_20);
  return;
}


