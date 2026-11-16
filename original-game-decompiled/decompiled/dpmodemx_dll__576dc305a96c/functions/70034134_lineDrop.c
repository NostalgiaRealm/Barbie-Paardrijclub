
/* ==== TAPI32.DLL::lineDrop @ 70034134 ==== 
 * signature: LONG __stdcall lineDrop(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 70034134-70034139
 * thunk to: TAPI32.DLL::lineDrop
 */

LONG lineDrop(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDrop(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}


