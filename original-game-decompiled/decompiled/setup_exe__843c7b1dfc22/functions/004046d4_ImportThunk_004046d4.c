
/* ==== ImportThunk_004046d4 @ 004046d4 ==== 
 * signature: DWORD __stdcall ImportThunk_004046d4(LPCSTR lpFileName)
 * body: 004046d4-004046d9
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111a4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111a4 */

DWORD __stdcall ImportThunk_004046d4(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}


