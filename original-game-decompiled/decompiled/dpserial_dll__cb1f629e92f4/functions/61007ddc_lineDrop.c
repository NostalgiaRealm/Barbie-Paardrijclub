
/* ==== TAPI32.DLL::lineDrop @ 61007ddc ==== 
 * signature: LONG __stdcall lineDrop(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 61007ddc-61007de1
 * thunk to: TAPI32.DLL::lineDrop
 */

LONG lineDrop(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDrop(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}


