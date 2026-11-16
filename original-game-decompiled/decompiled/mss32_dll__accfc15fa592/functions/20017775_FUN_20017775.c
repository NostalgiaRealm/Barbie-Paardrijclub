
/* ==== FUN_20017775 @ 20017775 ==== 
 * signature: char __stdcall FUN_20017775(MCIDEVICEID * param_1)
 * body: 20017775-2001777f
 */

char FUN_20017775(MCIDEVICEID *param_1)

{
  undefined1 auStack_10 [4];
  int iStack_c;
  undefined4 uStack_8;
  
  if (param_1 != (MCIDEVICEID *)0x0) {
    uStack_8 = 4;
    _AIL_serve_0();
    mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)auStack_10);
    _AIL_serve_0();
    if (iStack_c == 0x20d) {
      return (param_1[1] == 0) + '\x02';
    }
    if (iStack_c == 0x20e) {
      return '\x01';
    }
  }
  param_1[1] = 0;
  return '\0';
}


