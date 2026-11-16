
/* ==== CWnd::Default @ 00421d65 ==== 
 * signature: long __thiscall Default(CWnd * this)
 * body: 00421d65-00421d69
 * thunk to: CWnd::Default
 */

long __thiscall CWnd::Default(CWnd *this)

{
  CNoTrackObject *pCVar1;
  long lVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  lVar2 = (**(code **)(*(int *)this + 0xa8))
                    (*(undefined4 *)(pCVar1 + 0x38),*(undefined4 *)(pCVar1 + 0x3c),
                     *(undefined4 *)(pCVar1 + 0x40));
  return lVar2;
}


