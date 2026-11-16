
/* ==== ImportThunk_00404bec @ 00404bec ==== 
 * signature: DWORD __stdcall ImportThunk_00404bec(HMODULE hModule, HRSRC hResInfo)
 * body: 00404bec-00404bf1
 * thunk to: KERNEL32.DLL::SizeofResource
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f204
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f204 */

DWORD __stdcall ImportThunk_00404bec(HMODULE hModule,HRSRC hResInfo)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SizeofResource(hModule,hResInfo);
  return DVar1;
}


