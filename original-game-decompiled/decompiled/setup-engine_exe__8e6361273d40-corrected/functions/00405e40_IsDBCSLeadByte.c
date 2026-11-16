
/* ==== KERNEL32.DLL::IsDBCSLeadByte @ 00405e40 ==== 
 * signature: BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
 * body: 00405e40-00405e45
 * thunk to: KERNEL32.DLL::IsDBCSLeadByte
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsDBCSLeadByte(TestChar);
  return BVar1;
}


