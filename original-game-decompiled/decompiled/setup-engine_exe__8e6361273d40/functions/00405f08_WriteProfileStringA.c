
/* ==== KERNEL32.DLL::WriteProfileStringA @ 00405f08 ==== 
 * signature: BOOL __stdcall WriteProfileStringA(LPCSTR lpAppName, LPCSTR lpKeyName, LPCSTR lpString)
 * body: 00405f08-00405f0d
 * thunk to: KERNEL32.DLL::WriteProfileStringA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480244
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480244 */

BOOL __stdcall WriteProfileStringA(LPCSTR lpAppName,LPCSTR lpKeyName,LPCSTR lpString)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteProfileStringA(lpAppName,lpKeyName,lpString);
  return BVar1;
}


