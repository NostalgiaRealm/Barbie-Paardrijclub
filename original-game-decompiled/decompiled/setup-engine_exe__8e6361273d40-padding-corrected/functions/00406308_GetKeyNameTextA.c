
/* ==== USER32.DLL::GetKeyNameTextA @ 00406308 ==== 
 * signature: int __stdcall GetKeyNameTextA(LONG lParam, LPSTR lpString, int cchSize)
 * body: 00406308-0040630d
 * thunk to: USER32.DLL::GetKeyNameTextA
 */

int __stdcall GetKeyNameTextA(LONG lParam,LPSTR lpString,int cchSize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyNameTextA(lParam,lpString,cchSize);
  return iVar1;
}


