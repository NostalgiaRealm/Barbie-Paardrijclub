
/* ==== FUN_0042d35a @ 0042d35a ==== 
 * signature: undefined __stdcall FUN_0042d35a(COLORREF param_1, undefined4 param_2)
 * body: 0042d35a-0042d3d1
 */

void FUN_0042d35a(COLORREF param_1,undefined4 param_2)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  _AFX_THREAD_STATE *p_Var3;
  DWORD dwThreadId;
  HHOOK pHVar4;
  CNoTrackObject *pCVar5;
  HBRUSH pHVar6;
  
  pAVar2 = AfxGetModuleState();
  if (pAVar2[0x14] == (AFX_MODULE_STATE)0x0) {
    p_Var3 = AfxGetThreadState();
    if (*(int *)(p_Var3 + 0x2c) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar4 = SetWindowsHookExA(5,FUN_00417ddb,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var3 + 0x2c) = pHVar4;
      if (pHVar4 == (HHOOK)0x0) {
        AfxThrowResourceException();
      }
    }
  }
  pCVar5 = CProcessLocalObject::GetData((CProcessLocalObject *)&DAT_00440048,FUN_00408920);
  pCVar1 = pCVar5 + 4;
  AfxDeleteObject((void **)pCVar1);
  pHVar6 = CreateSolidBrush(param_1);
  *(HBRUSH *)pCVar1 = pHVar6;
  *(undefined4 *)(pCVar5 + 8) = param_2;
  if (*(void **)pCVar1 == (void *)0x0) {
    AfxThrowResourceException();
  }
  return;
}


