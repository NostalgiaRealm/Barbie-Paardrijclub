
/* ==== FUN_00417adb @ 00417adb ==== 
 * signature: long __stdcall FUN_00417adb(HWND__ * param_1, uint param_2, uint param_3, long param_4)
 * body: 00417adb-00417b0a
 */

long FUN_00417adb(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  long lVar1;
  CWnd *pCVar2;
  
  lVar1 = 1;
  if (param_2 != 0x360) {
    pCVar2 = CWnd::FromHandlePermanent(param_1);
    lVar1 = AfxCallWndProc(pCVar2,param_1,param_2,param_3,param_4);
  }
  return lVar1;
}


