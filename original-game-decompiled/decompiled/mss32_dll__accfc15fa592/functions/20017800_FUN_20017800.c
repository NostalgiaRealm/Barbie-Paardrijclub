
/* ==== FUN_20017800 @ 20017800 ==== 
 * signature: undefined4 __stdcall FUN_20017800(MCIDEVICEID * param_1)
 * body: 20017800-2001784d
 */

undefined4 FUN_20017800(MCIDEVICEID *param_1)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  local_8 = 3;
  mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)local_10);
  _AIL_serve_0();
  return local_c;
}


