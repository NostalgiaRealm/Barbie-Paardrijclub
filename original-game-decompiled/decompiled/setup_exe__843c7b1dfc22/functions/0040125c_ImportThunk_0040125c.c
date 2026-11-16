
/* ==== ImportThunk_0040125c @ 0040125c ==== 
 * signature: LPVOID __stdcall ImportThunk_0040125c(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
 * body: 0040125c-00401261
 * thunk to: KERNEL32.DLL::VirtualAlloc
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110c8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110c8 */

LPVOID __stdcall
ImportThunk_0040125c(LPVOID lpAddress,SIZE_T dwSize,DWORD flAllocationType,DWORD flProtect)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040125c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = VirtualAlloc(lpAddress,dwSize,flAllocationType,flProtect);
  return pvVar1;
}


