
/* ==== USER32.DLL::GetKeyNameTextA @ 00406308 ==== 
 * signature: int __stdcall GetKeyNameTextA(LONG lParam, LPSTR lpString, int cchSize)
 * body: 00406308-0040630d
 * thunk to: USER32.DLL::GetKeyNameTextA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048062c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048062c */

int __stdcall GetKeyNameTextA(LONG lParam,LPSTR lpString,int cchSize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyNameTextA(lParam,lpString,cchSize);
  return iVar1;
}


