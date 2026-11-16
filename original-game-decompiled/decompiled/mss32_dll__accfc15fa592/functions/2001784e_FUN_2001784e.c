
/* ==== FUN_2001784e @ 2001784e ==== 
 * signature: undefined __stdcall FUN_2001784e(MCIDEVICEID * param_1, int param_2, int * param_3, int * param_4)
 * body: 2001784e-2001784f
 */

void FUN_2001784e(MCIDEVICEID *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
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
    iStack_4 = param_2;
    uStack_8 = 2;
    mciSendCommandA(*param_1,0x814,0x112,(DWORD_PTR)auStack_10);
    _AIL_serve_0();
    iVar1 = iStack_c;
    if (param_3 != (int *)0x0) {
      *param_3 = iStack_c;
    }
    uStack_8 = 1;
    mciSendCommandA(*param_1,0x814,0x112,(DWORD_PTR)auStack_10);
    _AIL_serve_0();
    if (param_4 != (int *)0x0) {
      iVar2 = _AIL_redbook_tracks_4(param_1);
      if (iVar2 == param_2) {
        iStack_c = iStack_c + -0xf;
      }
      *param_4 = iStack_c + iVar1;
    }
  }
  return;
}


