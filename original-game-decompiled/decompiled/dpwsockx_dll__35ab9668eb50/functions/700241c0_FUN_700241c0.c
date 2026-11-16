
/* ==== FUN_700241c0 @ 700241c0 ==== 
 * signature: uint __cdecl FUN_700241c0(int * param_1)
 * body: 700241c0-70024208
 */

uint __cdecl FUN_700241c0(int *param_1)

{
  HWND hWndParent;
  uint uVar1;
  
  if (*param_1 != 0) {
    return 0;
  }
  hWndParent = GetForegroundWindow();
  uVar1 = DialogBoxParamA(DAT_7002607c,(LPCSTR)0x65,hWndParent,FUN_700240b0,(LPARAM)param_1);
  if (uVar1 == 0xffffffff) {
    return 0x80004005;
  }
  if (-1 < (int)uVar1) {
    uVar1 = -(uint)(uVar1 == 0) & 0x88770118;
  }
  return uVar1;
}


