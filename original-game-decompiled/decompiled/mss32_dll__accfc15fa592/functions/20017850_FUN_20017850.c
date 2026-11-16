
/* ==== FUN_20017850 @ 20017850 ==== 
 * signature: undefined __stdcall FUN_20017850(MCIDEVICEID * param_1, int param_2, int * param_3, int * param_4)
 * body: 20017850-20017913
 */

void FUN_20017850(MCIDEVICEID *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = _AIL_redbook_status_4(param_1);
  if (iVar1 == 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
      return;
    }
  }
  else {
    local_4 = param_2;
    local_8 = 2;
    mciSendCommandA(*param_1,0x814,0x112,(DWORD_PTR)local_10);
    _AIL_serve_0();
    iVar1 = local_c;
    if (param_3 != (int *)0x0) {
      *param_3 = local_c;
    }
    local_8 = 1;
    mciSendCommandA(*param_1,0x814,0x112,(DWORD_PTR)local_10);
    _AIL_serve_0();
    if (param_4 != (int *)0x0) {
      iVar2 = _AIL_redbook_tracks_4(param_1);
      if (iVar2 == param_2) {
        local_c = local_c + -0xf;
      }
      *param_4 = local_c + iVar1;
    }
  }
  return;
}


