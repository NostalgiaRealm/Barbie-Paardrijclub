
/* ==== AfxGetModuleThreadState @ 0042c858 ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 0042c858-0042c86d
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  AFX_MODULE_STATE *pAVar1;
  CNoTrackObject *pCVar2;
  
  pAVar1 = AfxGetModuleState();
  pCVar2 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)(pAVar1 + 0x1070),
                      CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject);
  return (AFX_MODULE_THREAD_STATE *)pCVar2;
}


