
/* ==== FUN_200177fd @ 200177fd ==== 
 * signature: undefined4 __stdcall FUN_200177fd(MCIDEVICEID * param_1)
 * body: 200177fd-200177ff
 */

undefined4 FUN_200177fd(MCIDEVICEID *param_1)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uStack_8 = 3;
  mciSendCommandA(*param_1,0x814,0x102,(DWORD_PTR)auStack_10);
  _AIL_serve_0();
  return uStack_c;
}


