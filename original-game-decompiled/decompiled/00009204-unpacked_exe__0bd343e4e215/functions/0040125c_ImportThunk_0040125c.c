
/* ==== ImportThunk_0040125c @ 0040125c ==== 
 * signature: BOOL __stdcall ImportThunk_0040125c(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 0040125c-00401261
 * thunk to: KERNEL32.DLL::VirtualFree
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f128
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f128 */

BOOL __stdcall ImportThunk_0040125c(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040125c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}


