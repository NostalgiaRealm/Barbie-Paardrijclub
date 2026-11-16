
/* ==== ImportThunk_00404b04 @ 00404b04 ==== 
 * signature: DWORD __stdcall ImportThunk_00404b04(LPCSTR lpFileName)
 * body: 00404b04-00404b09
 * thunk to: KERNEL32.DLL::GetFileAttributesA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f278
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f278 */

DWORD __stdcall ImportThunk_00404b04(LPCSTR lpFileName)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFileAttributesA(lpFileName);
  return DVar1;
}


