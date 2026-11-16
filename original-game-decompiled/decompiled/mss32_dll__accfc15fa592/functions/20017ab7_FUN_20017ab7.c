
/* ==== FUN_20017ab7 @ 20017ab7 ==== 
 * signature: undefined __stdcall FUN_20017ab7(MCIDEVICEID * param_1)
 * body: 20017ab7-20017abf
 */

void FUN_20017ab7(MCIDEVICEID *param_1)

{
  int iVar1;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 != 0) {
    param_1[1] = 0;
    mciSendCommandA(*param_1,0x808,0,0);
  }
  _AIL_redbook_status_4(param_1);
  return;
}


