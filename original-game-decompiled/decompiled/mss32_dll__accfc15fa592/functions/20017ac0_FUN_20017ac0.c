
/* ==== FUN_20017ac0 @ 20017ac0 ==== 
 * signature: undefined __stdcall FUN_20017ac0(MCIDEVICEID * param_1)
 * body: 20017ac0-20017af3
 */

void FUN_20017ac0(MCIDEVICEID *param_1)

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


