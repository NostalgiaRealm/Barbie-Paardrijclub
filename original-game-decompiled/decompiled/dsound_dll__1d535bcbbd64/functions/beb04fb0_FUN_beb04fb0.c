
/* ==== FUN_beb04fb0 @ beb04fb0 ==== 
 * signature: undefined4 __stdcall FUN_beb04fb0(void)
 * body: beb04fb0-beb04fe2
 */

undefined4 FUN_beb04fb0(void)

{
  HANDLE hHandle;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDHelpStartupEvent___beb0d5bc);
  if (hHandle == (HANDLE)0x0) {
    return 0;
  }
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  return 1;
}


