
/* ==== ImportThunk_00404b5c @ 00404b5c ==== 
 * signature: UINT __stdcall ImportThunk_00404b5c(LPSTR lpBuffer, UINT uSize)
 * body: 00404b5c-00404b61
 * thunk to: KERNEL32.DLL::GetSystemDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f24c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f24c */

UINT __stdcall ImportThunk_00404b5c(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetSystemDirectoryA(lpBuffer,uSize);
  return UVar1;
}


