
/* ==== FUN_20017b40 @ 20017b40 ==== 
 * signature: undefined __stdcall FUN_20017b40(MCIDEVICEID * param_1)
 * body: 20017b40-20017b6e
 */

void FUN_20017b40(MCIDEVICEID *param_1)

{
  int iVar1;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 2) {
    param_1[1] = 0;
    _AIL_redbook_play_12(param_1,param_1[2],param_1[3]);
  }
  _AIL_redbook_status_4(param_1);
  return;
}


