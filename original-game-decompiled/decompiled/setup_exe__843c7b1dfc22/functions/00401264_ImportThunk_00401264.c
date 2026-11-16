
/* ==== ImportThunk_00401264 @ 00401264 ==== 
 * signature: BOOL __stdcall ImportThunk_00401264(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
 * body: 00401264-00401269
 * thunk to: KERNEL32.DLL::VirtualFree
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110c4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110c4 */

BOOL __stdcall ImportThunk_00401264(LPVOID lpAddress,SIZE_T dwSize,DWORD dwFreeType)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = VirtualFree(lpAddress,dwSize,dwFreeType);
  return BVar1;
}


