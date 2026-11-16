
/* ==== FUN_0041dcfc @ 0041dcfc ==== 
 * signature: undefined __stdcall FUN_0041dcfc(void)
 * body: 0041dcfc-0041dd04
 */

void FUN_0041dcfc(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleThreadState();
  *(int *)(pAVar1 + 0x10) = *(int *)(pAVar1 + 0x10) + 1;
  return;
}


