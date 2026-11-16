
/* ==== FUN_200179d0 @ 200179d0 ==== 
 * signature: undefined4 __stdcall FUN_200179d0(MCIDEVICEID * param_1)
 * body: 200179d0-20017a1e
 */

undefined4 FUN_200179d0(MCIDEVICEID *param_1)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 1) {
    local_8 = 2;
    mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)local_10);
    _AIL_serve_0();
    return local_c;
  }
  return 0;
}


