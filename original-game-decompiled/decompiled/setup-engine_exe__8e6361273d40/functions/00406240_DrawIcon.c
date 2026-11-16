
/* ==== USER32.DLL::DrawIcon @ 00406240 ==== 
 * signature: BOOL __stdcall DrawIcon(HDC hDC, int X, int Y, HICON hIcon)
 * body: 00406240-00406245
 * thunk to: USER32.DLL::DrawIcon
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480690
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480690 */

BOOL __stdcall DrawIcon(HDC hDC,int X,int Y,HICON hIcon)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawIcon(hDC,X,Y,hIcon);
  return BVar1;
}


