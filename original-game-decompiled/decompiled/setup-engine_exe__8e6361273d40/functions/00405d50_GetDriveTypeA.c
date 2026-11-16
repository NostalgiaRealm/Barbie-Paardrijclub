
/* ==== KERNEL32.DLL::GetDriveTypeA @ 00405d50 ==== 
 * signature: UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
 * body: 00405d50-00405d55
 * thunk to: KERNEL32.DLL::GetDriveTypeA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480320
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480320 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetDriveTypeA(lpRootPathName);
  return UVar1;
}


