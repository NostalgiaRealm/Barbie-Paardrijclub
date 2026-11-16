
/* ==== AfxGetThread @ 0041d150 ==== 
 * signature: CWinThread * __stdcall AfxGetThread(void)
 * body: 0041d150-0041d164
 * note: Library Function - Single Match  class CWinThread * __stdcall AfxGetThread(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CWinThread * __stdcall AfxGetThread(void)
   
   Library: Visual Studio 1998 Release */

CWinThread * AfxGetThread(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  AFX_MODULE_STATE *pAVar2;
  CWinThread *pCVar3;
  
  pAVar1 = AfxGetModuleThreadState();
  pCVar3 = *(CWinThread **)(pAVar1 + 4);
  if (pCVar3 == (CWinThread *)0x0) {
    pAVar2 = AfxGetModuleState();
    pCVar3 = *(CWinThread **)(pAVar2 + 4);
  }
  return pCVar3;
}


