
/* ==== FUN_0041d2c2 @ 0041d2c2 ==== 
 * signature: bool __thiscall FUN_0041d2c2(void * this, int param_1)
 * body: 0041d2c2-0041d3e2
 */

bool __thiscall FUN_0041d2c2(void *this,int param_1)

{
  CWnd *pCVar1;
  CWnd *pCVar2;
  CWnd *this_00;
  BOOL BVar3;
  AFX_MODULE_STATE *pAVar4;
  CNoTrackObject *pCVar5;
  
  if (param_1 < 1) {
    pCVar2 = *(CWnd **)((int)this + 0x1c);
    if (((pCVar2 != (CWnd *)0x0) && (*(HWND *)(pCVar2 + 0x1c) != (HWND)0x0)) &&
       (BVar3 = IsWindowVisible(*(HWND *)(pCVar2 + 0x1c)), BVar3 != 0)) {
      AfxCallWndProc(pCVar2,*(HWND__ **)(pCVar2 + 0x1c),0x363,1,0);
      FUN_00419536(*(HWND *)(pCVar2 + 0x1c),0x363,1,0,1,1);
    }
    pAVar4 = AfxGetModuleState();
    pCVar5 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)(pAVar4 + 0x1070),
                        CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
    for (this_00 = *(CWnd **)(pCVar5 + 8); this_00 != (CWnd *)0x0;
        this_00 = *(CWnd **)(this_00 + 0x54)) {
      if ((*(int *)(this_00 + 0x1c) != 0) && (this_00 != pCVar2)) {
        pCVar1 = this_00 + 0x88;
        if (*(int *)pCVar1 == 0) {
          CWnd::ShowWindow(this_00,0);
        }
        BVar3 = IsWindowVisible(*(HWND *)(this_00 + 0x1c));
        if ((BVar3 != 0) || (-1 < *(int *)pCVar1)) {
          AfxCallWndProc(this_00,*(HWND__ **)(this_00 + 0x1c),0x363,1,0);
          FUN_00419536(*(HWND *)(this_00 + 0x1c),0x363,1,0,1,1);
        }
        if (0 < *(int *)pCVar1) {
          CWnd::ShowWindow(this_00,*(int *)pCVar1);
        }
        *(int *)pCVar1 = -1;
      }
    }
  }
  else if (-1 < param_1) {
    pAVar4 = AfxGetModuleState();
    pCVar5 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)(pAVar4 + 0x1070),
                        CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
    if (*(int *)(pCVar5 + 0x10) == 0) {
      FUN_0041dcfc();
      FUN_0041dd05(1);
    }
  }
  return param_1 < 0;
}


