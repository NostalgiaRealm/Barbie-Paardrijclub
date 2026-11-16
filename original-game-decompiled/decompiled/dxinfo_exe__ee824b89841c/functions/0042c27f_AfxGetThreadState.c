
/* ==== AfxGetThreadState @ 0042c27f ==== 
 * signature: _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
 * body: 0042c27f-0042c28e
 * note: Library Function - Single Match  class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 1998 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  CNoTrackObject *pCVar1;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  return (_AFX_THREAD_STATE *)pCVar1;
}


