
/* ==== FUN_20017b00 @ 20017b00 ==== 
 * signature: undefined __stdcall FUN_20017b00(MCIDEVICEID * param_1)
 * body: 20017b00-20017b3d
 */

void FUN_20017b00(MCIDEVICEID *param_1)

{
  int iVar1;
  MCIDEVICEID MVar2;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 1) {
    MVar2 = _AIL_redbook_position_4(param_1);
    param_1[2] = MVar2;
    param_1[1] = 1;
    mciSendCommandA(*param_1,0x808,0,0);
  }
  _AIL_redbook_status_4(param_1);
  return;
}


