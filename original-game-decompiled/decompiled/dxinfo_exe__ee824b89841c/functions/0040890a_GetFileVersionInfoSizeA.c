
/* ==== VERSION.DLL::GetFileVersionInfoSizeA @ 0040890a ==== 
 * signature: DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
 * body: 0040890a-0040890f
 * thunk to: VERSION.DLL::GetFileVersionInfoSizeA
 */

DWORD GetFileVersionInfoSizeA(LPCSTR lptstrFilename,LPDWORD lpdwHandle)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040890a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileVersionInfoSizeA(lptstrFilename,lpdwHandle);
  return DVar1;
}


