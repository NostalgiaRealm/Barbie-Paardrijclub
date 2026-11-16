
/* ==== DllCanUnloadNow @ baac0000 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: baac0000-baac0041
 */

HRESULT DllCanUnloadNow(void)

{
  HRESULT HVar1;
  
                    /* 0x20000  10  DllCanUnloadNow */
  HVar1 = 1;
  EnterCriticalSection(DAT_baadab68);
  if (((DAT_baad9028 == 0) && (DAT_baad9030 == 0)) && (DAT_baad9018 == 0)) {
    HVar1 = 0;
  }
  LeaveCriticalSection(DAT_baadab68);
  return HVar1;
}


