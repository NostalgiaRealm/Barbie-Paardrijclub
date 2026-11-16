
/* ==== ImportThunk_00404c2c @ 00404c2c ==== 
 * signature: int __stdcall ImportThunk_00404c2c(HDC hdc, LPCSTR lpLogfont, FONTENUMPROCA lpProc, LPARAM lParam)
 * body: 00404c2c-00404c31
 * thunk to: GDI32.DLL::EnumFontsA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2e8 */

int __stdcall ImportThunk_00404c2c(HDC hdc,LPCSTR lpLogfont,FONTENUMPROCA lpProc,LPARAM lParam)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = EnumFontsA(hdc,lpLogfont,lpProc,lParam);
  return iVar1;
}


