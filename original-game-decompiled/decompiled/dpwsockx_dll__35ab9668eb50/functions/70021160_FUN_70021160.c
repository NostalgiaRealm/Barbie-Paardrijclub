
/* ==== FUN_70021160 @ 70021160 ==== 
 * signature: undefined4 __stdcall FUN_70021160(void)
 * body: 70021160-70021192
 */

undefined4 FUN_70021160(void)

{
  HANDLE hHandle;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DPHelpStartupEvent___70026000);
  if (hHandle == (HANDLE)0x0) {
    return 0;
  }
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  return 1;
}


