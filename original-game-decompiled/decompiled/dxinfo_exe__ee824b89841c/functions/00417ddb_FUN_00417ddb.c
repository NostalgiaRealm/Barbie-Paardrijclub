
/* ==== FUN_00417ddb @ 00417ddb ==== 
 * signature: LRESULT __stdcall FUN_00417ddb(int param_1, HWND__ * param_2, int * param_3)
 * body: 00417ddb-00417f71
 */

LRESULT FUN_00417ddb(int param_1,HWND__ *param_2,int *param_3)

{
  CWnd *this;
  int iVar1;
  CNoTrackObject *pCVar2;
  LRESULT LVar3;
  AFX_MODULE_STATE *pAVar4;
  LONG *pLVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  HANDLE hData;
  HANDLE pvVar9;
  code *dwNewLong;
  
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  if (param_1 != 3) {
    LVar3 = CallNextHookEx(*(HHOOK *)(pCVar2 + 0x2c),param_1,(WPARAM)param_2,(LPARAM)param_3);
    return LVar3;
  }
  this = *(CWnd **)(pCVar2 + 0x14);
  if ((this == (CWnd *)0x0) &&
     (((*(byte *)(*param_3 + 0x23) & 0x40) != 0 ||
      (pAVar4 = AfxGetModuleState(), pAVar4[0x14] != (AFX_MODULE_STATE)0x0)))) goto LAB_00417f3b;
  if (this == (CWnd *)0x0) {
    hData = (HANDLE)GetWindowLongA(param_2,-4);
    if (hData != (HANDLE)0x0) {
      SetPropA(param_2,"AfxOldWndProc",hData);
      pvVar9 = GetPropA(param_2,"AfxOldWndProc");
      if (pvVar9 == hData) {
        dwNewLong = FUN_00417d5f;
        if (*(int *)(pCVar2 + 0x28) == 0) {
          dwNewLong = _AfxActivationWndProc;
        }
        SetWindowLongA(param_2,-4,(LONG)dwNewLong);
      }
    }
    goto LAB_00417f3b;
  }
  CWnd::Attach(this,param_2);
  (**(code **)(*(int *)this + 0x58))();
  pLVar5 = (LONG *)(**(code **)(*(int *)this + 0x88))();
  if ((((DAT_00440104 == 0) &&
       (pAVar4 = AfxGetModuleState(), iVar1 = DAT_004400a0, pAVar4[0x14] == (AFX_MODULE_STATE)0x0))
      && (DAT_004400a0 != 0)) &&
     ((*(int *)(DAT_004400a0 + 0x20) != 0 &&
      (lVar6 = AfxCallWndProc(this,param_2,0x36f,0,0), lVar6 != 0)))) {
    puVar7 = FUN_00417b0b();
    puVar8 = (undefined1 *)GetWindowLongA(param_2,-4);
    (**(code **)(iVar1 + 0x20))(param_2,lVar6);
    if (puVar8 != puVar7) {
      puVar8 = (undefined1 *)SetWindowLongA(param_2,-4,(LONG)puVar7);
LAB_00417ee7:
      *pLVar5 = (LONG)puVar8;
    }
  }
  else {
    puVar7 = FUN_00417b0b();
    puVar8 = (undefined1 *)SetWindowLongA(param_2,-4,(LONG)puVar7);
    if (puVar8 != puVar7) goto LAB_00417ee7;
  }
  *(undefined4 *)(pCVar2 + 0x14) = 0;
LAB_00417f3b:
  pCVar2 = pCVar2 + 0x2c;
  LVar3 = CallNextHookEx(*(HHOOK *)pCVar2,3,(WPARAM)param_2,(LPARAM)param_3);
  pAVar4 = AfxGetModuleState();
  if (pAVar4[0x14] != (AFX_MODULE_STATE)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)pCVar2);
    *(undefined4 *)pCVar2 = 0;
  }
  return LVar3;
}


