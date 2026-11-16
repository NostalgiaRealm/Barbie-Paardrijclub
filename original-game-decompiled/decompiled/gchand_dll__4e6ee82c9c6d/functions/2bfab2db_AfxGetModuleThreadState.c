
/* ==== AfxGetModuleThreadState @ 2bfab2db ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 2bfab2db-2bfab2f0
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_2bfab2a9();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_2bfab6cb((void *)(iVar1 + 0x1038),CreateObject);
  return pAVar2;
}


