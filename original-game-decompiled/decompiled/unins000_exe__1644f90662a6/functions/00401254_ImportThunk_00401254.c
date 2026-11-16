
/* ==== ImportThunk_00401254 @ 00401254 ==== 
 * signature: LPVOID __stdcall ImportThunk_00401254(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 00401254-00401259
 * thunk to: KERNEL32.DLL::VirtualAlloc
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f12c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f12c */

LPVOID __stdcall
ImportThunk_00401254(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}


