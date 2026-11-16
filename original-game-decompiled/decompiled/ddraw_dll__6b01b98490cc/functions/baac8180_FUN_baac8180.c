
/* ==== FUN_baac8180 @ baac8180 ==== 
 * signature: undefined4 __stdcall FUN_baac8180(void)
 * body: baac8180-baac81b2
 */

undefined4 FUN_baac8180(void)

{
  HANDLE hHandle;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,s___DDHelpStartupEvent___baad9704);
  if (hHandle == (HANDLE)0x0) {
    return 0;
  }
  WaitForSingleObject(hHandle,0xffffffff);
  CloseHandle(hHandle);
  return 1;
}


