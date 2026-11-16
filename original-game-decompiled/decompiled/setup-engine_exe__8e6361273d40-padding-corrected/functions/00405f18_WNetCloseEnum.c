
/* ==== MPR.DLL::WNetCloseEnum @ 00405f18 ==== 
 * signature: DWORD __stdcall WNetCloseEnum(HANDLE hEnum)
 * body: 00405f18-00405f1d
 * thunk to: MPR.DLL::WNetCloseEnum
 */

DWORD __stdcall WNetCloseEnum(HANDLE hEnum)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WNetCloseEnum(hEnum);
  return DVar1;
}


