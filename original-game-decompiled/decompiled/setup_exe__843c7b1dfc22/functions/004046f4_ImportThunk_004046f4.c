
/* ==== ImportThunk_004046f4 @ 004046f4 ==== 
 * signature: DWORD __stdcall ImportThunk_004046f4(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
 * body: 004046f4-004046f9
 * thunk to: KERNEL32.DLL::GetModuleFileNameA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411194
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411194 */

DWORD __stdcall ImportThunk_004046f4(HMODULE hModule,LPSTR lpFilename,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleFileNameA(hModule,lpFilename,nSize);
  return DVar1;
}


