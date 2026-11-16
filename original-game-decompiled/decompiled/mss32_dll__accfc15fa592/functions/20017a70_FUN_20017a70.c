
/* ==== FUN_20017a70 @ 20017a70 ==== 
 * signature: undefined __stdcall FUN_20017a70(MCIDEVICEID * param_1, undefined4 param_2, MCIDEVICEID param_3)
 * body: 20017a70-20017ab6
 */

void FUN_20017a70(MCIDEVICEID *param_1,undefined4 param_2,MCIDEVICEID param_3)

{
  int iVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  MCIDEVICEID local_4;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 != 0) {
    local_8 = param_2;
    local_4 = param_3;
    param_1[3] = param_3;
    mciSendCommandA(*param_1,0x806,0xc,(DWORD_PTR)local_c);
  }
  _AIL_redbook_status_4(param_1);
  return;
}


