
/* ==== DllCanUnloadNow @ 2bfa10e0 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 2bfa10e0-2bfa10fc
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x10e0  1  DllCanUnloadNow */
  if ((DAT_2bfb19e4 == 0) && (DAT_2bfb19e0 == 0)) {
    return 0;
  }
  return 1;
}


