
/* ==== FUN_00417d5f @ 00417d5f ==== 
 * signature: long __stdcall FUN_00417d5f(HWND__ * param_1, uint param_2, HDC__ * param_3, HWND__ * param_4)
 * body: 00417d5f-00417dda
 */

long FUN_00417d5f(HWND__ *param_1,uint param_2,HDC__ *param_3,HWND__ *param_4)

{
  CNoTrackObject *pCVar1;
  int iVar2;
  long lVar3;
  
  pCVar1 = CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_00440048,FUN_00408920);
  if (((*(HBRUSH__ **)(pCVar1 + 4) != (HBRUSH__ *)0x0) &&
      ((((param_2 == 0x135 || (param_2 == 0x136)) || (param_2 == 0x138)) ||
       ((param_2 == 0x137 || (param_2 == 0x134)))))) &&
     (iVar2 = CWnd::GrayCtlColor(param_3,param_4,param_2 - 0x132,*(HBRUSH__ **)(pCVar1 + 4),
                                 *(ulong *)(pCVar1 + 8)), iVar2 != 0)) {
    return *(long *)(pCVar1 + 4);
  }
  lVar3 = _AfxActivationWndProc(param_1,param_2,(uint)param_3,(long)param_4);
  return lVar3;
}


