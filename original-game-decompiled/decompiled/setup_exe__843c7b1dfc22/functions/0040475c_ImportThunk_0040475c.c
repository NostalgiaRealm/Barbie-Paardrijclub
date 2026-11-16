
/* ==== ImportThunk_0040475c @ 0040475c ==== 
 * signature: SIZE_T __stdcall ImportThunk_0040475c(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
 * body: 0040475c-00404761
 * thunk to: KERNEL32.DLL::VirtualQuery
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411160
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411160 */

SIZE_T __stdcall
ImportThunk_0040475c(LPCVOID lpAddress,PMEMORY_BASIC_INFORMATION lpBuffer,SIZE_T dwLength)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040475c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = VirtualQuery(lpAddress,lpBuffer,dwLength);
  return SVar1;
}


