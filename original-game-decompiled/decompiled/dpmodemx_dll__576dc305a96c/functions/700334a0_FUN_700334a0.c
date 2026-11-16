
/* ==== FUN_700334a0 @ 700334a0 ==== 
 * signature: undefined __cdecl FUN_700334a0(HWND param_1)
 * body: 700334a0-700334cc
 */

void __cdecl FUN_700334a0(HWND param_1)

{
  DWORD dwDeviceID;
  
  dwDeviceID = SendDlgItemMessageA(param_1,0x3f5,0x147,0,0);
  if (dwDeviceID != 0xffffffff) {
    lineConfigDialog(dwDeviceID,param_1,s_comm_datamodem_700360a8);
  }
  return;
}


