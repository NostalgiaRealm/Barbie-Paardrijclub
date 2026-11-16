
/* ==== FUN_20017780 @ 20017780 ==== 
 * signature: char __stdcall FUN_20017780(MCIDEVICEID * param_1)
 * body: 20017780-200177fc
 */

char FUN_20017780(MCIDEVICEID *param_1)

{
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (param_1 != (MCIDEVICEID *)0x0) {
    local_8 = 4;
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)local_10);
    _AIL_serve_0();
    if (local_c == 0x20d) {
      return (param_1[1] == 0) + '\x02';
    }
    if (local_c == 0x20e) {
      return '\x01';
    }
  }
  param_1[1] = 0;
  return '\0';
}


