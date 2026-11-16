
/* ==== FUN_0041dd05 @ 0041dd05 ==== 
 * signature: bool __stdcall FUN_0041dd05(int param_1)
 * body: 0041dd05-0041ddea
 */

bool FUN_0041dd05(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  int iVar2;
  CWinThread *pCVar3;
  AFX_MODULE_STATE *pAVar4;
  CNoTrackObject *pCVar5;
  size_t sVar6;
  void *pvVar7;
  
  pAVar1 = AfxGetModuleThreadState();
  pAVar1 = pAVar1 + 0x10;
  if ((*(int *)pAVar1 != 0) && (iVar2 = *(int *)pAVar1 + -1, *(int *)pAVar1 = iVar2, iVar2 == 0)) {
    pCVar3 = AfxGetThread();
    pAVar4 = AfxGetModuleState();
    iVar2 = *(int *)(pAVar4 + 4);
    if (param_1 != 0) {
      if (((param_1 != -1) && (pCVar3 != (CWinThread *)0x0)) &&
         (*(code **)(pCVar3 + 0x54) != (code *)0x0)) {
        (**(code **)(pCVar3 + 0x54))(0,0);
      }
      DeleteTempMap();
      DeleteTempMap();
      DeleteTempMap();
      DeleteTempMap();
      DeleteTempMap();
    }
    pCVar5 = CThreadLocalObject::GetData
                       ((CThreadLocalObject *)&DAT_0043ff10,
                        CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
    if (iVar2 != 0) {
      pCVar5 = pCVar5 + 0xc;
      if (*(void **)pCVar5 != (void *)0x0) {
        sVar6 = __msize(*(void **)pCVar5);
        if (*(uint *)(iVar2 + 0xb8) <= sVar6) goto LAB_0041ddde;
      }
      if (*(size_t *)(iVar2 + 0xb8) != 0) {
        sVar6 = 0;
        if (*(void **)pCVar5 != (void *)0x0) {
          sVar6 = __msize(*(void **)pCVar5);
          _free(*(void **)pCVar5);
        }
        pvVar7 = _malloc(*(size_t *)(iVar2 + 0xb8));
        *(void **)pCVar5 = pvVar7;
        if ((pvVar7 == (void *)0x0) && (sVar6 != 0)) {
          pvVar7 = _malloc(sVar6);
          *(void **)pCVar5 = pvVar7;
        }
      }
    }
  }
LAB_0041ddde:
  return (bool)('\x01' - (*(int *)pAVar1 == 0));
}


