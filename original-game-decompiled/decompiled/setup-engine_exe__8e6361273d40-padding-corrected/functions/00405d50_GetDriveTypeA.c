
/* ==== KERNEL32.DLL::GetDriveTypeA @ 00405d50 ==== 
 * signature: UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
 * body: 00405d50-00405d55
 * thunk to: KERNEL32.DLL::GetDriveTypeA
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetDriveTypeA(lpRootPathName);
  return UVar1;
}


