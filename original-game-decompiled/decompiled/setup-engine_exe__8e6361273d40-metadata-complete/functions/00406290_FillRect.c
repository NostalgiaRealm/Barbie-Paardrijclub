
/* ==== USER32.DLL::FillRect @ 00406290 ==== 
 * signature: int __stdcall FillRect(HDC hDC, RECT * lprc, HBRUSH hbr)
 * body: 00406290-00406295
 * thunk to: USER32.DLL::FillRect
 */

int __stdcall FillRect(HDC hDC,RECT *lprc,HBRUSH hbr)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = FillRect(hDC,lprc,hbr);
  return iVar1;
}


