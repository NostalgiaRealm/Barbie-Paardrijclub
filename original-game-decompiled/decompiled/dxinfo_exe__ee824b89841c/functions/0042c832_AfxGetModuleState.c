
/* ==== AfxGetModuleState @ 0042c832 ==== 
 * signature: AFX_MODULE_STATE * __stdcall AfxGetModuleState(void)
 * body: 0042c832-0042c857
 * note: Library Function - Single Match  class AFX_MODULE_STATE * __stdcall AfxGetModuleState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_STATE * __stdcall AfxGetModuleState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_STATE * AfxGetModuleState(void)

{
  CNoTrackObject *pCVar1;
  AFX_MODULE_STATE *pAVar2;
  
  pCVar1 = CThreadLocalObject::GetData
                     ((CThreadLocalObject *)&DAT_0043ff10,
                      CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  pAVar2 = *(AFX_MODULE_STATE **)(pCVar1 + 4);
  if (pAVar2 == (AFX_MODULE_STATE *)0x0) {
    pAVar2 = (AFX_MODULE_STATE *)
             CProcessLocalObject::GetData
                       ((CProcessLocalObject *)&DAT_0043ff14,
                        CProcessLocal<_AFX_BASE_MODULE_STATE>::CreateObject);
  }
  return pAVar2;
}


