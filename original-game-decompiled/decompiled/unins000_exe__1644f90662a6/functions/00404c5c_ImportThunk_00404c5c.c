
/* ==== ImportThunk_00404c5c @ 00404c5c ==== 
 * signature: HGDIOBJ __stdcall ImportThunk_00404c5c(HDC hdc, HGDIOBJ h)
 * body: 00404c5c-00404c61
 * thunk to: GDI32.DLL::SelectObject
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2d0 */

HGDIOBJ __stdcall ImportThunk_00404c5c(HDC hdc,HGDIOBJ h)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = SelectObject(hdc,h);
  return pvVar1;
}


