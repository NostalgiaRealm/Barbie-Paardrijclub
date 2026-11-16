
/* ==== AfxGetModuleThreadState @ 2bf74b87 ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 2bf74b87-2bf74b9c
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_2bf74b55();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)FUN_2bf75555((void *)(iVar1 + 0x1038),CreateObject);
  return pAVar2;
}


