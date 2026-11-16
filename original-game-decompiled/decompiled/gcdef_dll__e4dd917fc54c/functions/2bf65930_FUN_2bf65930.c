
/* ==== FUN_2bf65930 @ 2bf65930 ==== 
 * signature: bool __cdecl FUN_2bf65930(HWND param_1, int * param_2)
 * body: 2bf65930-2bf65b54
 */

bool __cdecl FUN_2bf65930(HWND param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *dwNewLong;
  LPCSTR pCVar2;
  LPSTR lpString;
  HINSTANCE hInstance;
  HWND hWnd;
  UINT_PTR UVar3;
  UINT uID;
  LPCSTR lpBuffer;
  int iVar4;
  
  dwNewLong = (undefined4 *)FUN_2bf61030(0xa8);
  if (dwNewLong == (undefined4 *)0x0) {
    return false;
  }
  SetWindowLongA(param_1,8,(LONG)dwNewLong);
  if (dwNewLong == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79af4 + 0xe);
  }
  if (param_2 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79af4 + 0x11);
  }
  *dwNewLong = param_2;
  pCVar2 = (LPCSTR)FUN_2bf73004(0xff);
  lpString = (LPSTR)FUN_2bf73004(0xff);
  iVar4 = 0xff;
  uID = 0x1806;
  lpBuffer = pCVar2;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  LoadStringA(hInstance,uID,lpBuffer,iVar4);
  wsprintfA(lpString,pCVar2,param_2[0x4e] + 1);
  SetWindowTextA(param_1,lpString);
  if (pCVar2 != (LPCSTR)0x0) {
    FUN_2bf73036(pCVar2);
  }
  if (lpString != (LPSTR)0x0) {
    FUN_2bf73036(lpString);
  }
  puVar1 = (uint *)(param_2 + 1);
  dwNewLong[1] = 0xffffffff;
  FUN_2bf66110(param_2,param_1,0);
  if (puVar1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79af4 + 0x35);
  }
  dwNewLong[0x28] = 2;
  if ((*puVar1 & 1) != 0) {
    dwNewLong[0x28] = 3;
  }
  if (((*puVar1 & 0x80000) != 0) || ((param_2[3] & 1U) != 0)) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  if (((*puVar1 & 2) != 0) && ((*puVar1 & 8) != 0)) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  if ((*puVar1 & 0x800000) != 0) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  if ((*puVar1 & 0x1000000) != 0) {
    dwNewLong[0x28] = dwNewLong[0x28] + 1;
  }
  FUN_2bf662e0(puVar1,param_1);
  hWnd = GetDlgItem(param_1,0x301c);
  ShowWindow(hWnd,(int)(*puVar1 << 0x1e) >> 0x1f & 5);
  if ((((*puVar1 & 2) != 0) && (param_2[0x4d] == 4)) && (dwNewLong[0x28] == 4)) {
    *puVar1 = *puVar1 | 4;
  }
  dwNewLong[0x29] = 0;
  UVar3 = SetTimer(param_1,1,0x19,(TIMERPROC)0x0);
  dwNewLong[2] = UVar3;
  dwNewLong[3] = 1;
  if (dwNewLong[2] == 0) {
    return false;
  }
  iVar4 = FUN_2bf64380(dwNewLong,param_1,0);
  return (bool)('\x01' - (iVar4 == 0));
}


