
/* ==== ImportThunk_00404d4c @ 00404d4c ==== 
 * signature: int __stdcall ImportThunk_00404d4c(HWND hWndFrom, HWND hWndTo, LPPOINT lpPoints, UINT cPoints)
 * body: 00404d4c-00404d51
 * thunk to: USER32.DLL::MapWindowPoints
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f34c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f34c */

int __stdcall ImportThunk_00404d4c(HWND hWndFrom,HWND hWndTo,LPPOINT lpPoints,UINT cPoints)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MapWindowPoints(hWndFrom,hWndTo,lpPoints,cPoints);
  return iVar1;
}


