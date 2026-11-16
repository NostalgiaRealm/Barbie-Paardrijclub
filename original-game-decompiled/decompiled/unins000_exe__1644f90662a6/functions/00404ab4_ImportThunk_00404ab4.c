
/* ==== ImportThunk_00404ab4 @ 00404ab4 ==== 
 * signature: HRSRC __stdcall ImportThunk_00404ab4(HMODULE hModule, LPCSTR lpName, LPCSTR lpType)
 * body: 00404ab4-00404ab9
 * thunk to: KERNEL32.DLL::FindResourceA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2a0 */

HRSRC __stdcall ImportThunk_00404ab4(HMODULE hModule,LPCSTR lpName,LPCSTR lpType)

{
  HRSRC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = FindResourceA(hModule,lpName,lpType);
  return pHVar1;
}


