
/* ==== GDI32.DLL::TextOutA @ 00406140 ==== 
 * signature: BOOL __stdcall TextOutA(HDC hdc, int x, int y, LPCSTR lpString, int c)
 * body: 00406140-00406145
 * thunk to: GDI32.DLL::TextOutA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803c4
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803c4 */

BOOL __stdcall TextOutA(HDC hdc,int x,int y,LPCSTR lpString,int c)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TextOutA(hdc,x,y,lpString,c);
  return BVar1;
}


