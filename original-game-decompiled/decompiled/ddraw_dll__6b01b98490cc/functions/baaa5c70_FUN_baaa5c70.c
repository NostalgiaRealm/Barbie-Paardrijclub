
/* ==== FUN_baaa5c70 @ baaa5c70 ==== 
 * signature: undefined __stdcall FUN_baaa5c70(LPCSTR param_1)
 * body: baaa5c70-baaa5d24
 */

void FUN_baaa5c70(LPCSTR param_1)

{
  MSGBOXPARAMSA local_278;
  CHAR local_250 [80];
  CHAR local_200 [512];
  
  LoadStringA(DAT_baad9034,100,local_250,0x50);
  if ((short)((uint)param_1 >> 0x10) == 0) {
    LoadStringA(DAT_baad9034,(UINT)param_1,local_200,0x200);
  }
  else {
    lstrcpyA(local_200,param_1);
  }
  local_278.lpszText = local_200;
  local_278.lpszCaption = local_250;
  local_278.hwndOwner = (HWND)0x0;
  local_278.hInstance = DAT_baad9034;
  local_278.lpszIcon = (LPCSTR)0x0;
  local_278.dwContextHelpId = 0;
  local_278.lpfnMsgBoxCallback = (MSGBOXCALLBACK)0x0;
  local_278.cbSize = 0x28;
  local_278.dwStyle = 0x50010;
  local_278.dwLanguageId = 0;
  MessageBoxIndirectA(&local_278);
  return;
}


