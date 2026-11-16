
/* ==== USER32.DLL::FrameRect @ 004062a0 ==== 
 * signature: int __stdcall FrameRect(HDC hDC, RECT * lprc, HBRUSH hbr)
 * body: 004062a0-004062a5
 * thunk to: USER32.DLL::FrameRect
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480660
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480660 */

int __stdcall FrameRect(HDC hDC,RECT *lprc,HBRUSH hbr)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = FrameRect(hDC,lprc,hbr);
  return iVar1;
}


