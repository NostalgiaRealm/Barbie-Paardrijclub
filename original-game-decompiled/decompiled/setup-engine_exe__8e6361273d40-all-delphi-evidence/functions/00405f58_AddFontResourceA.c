
/* ==== GDI32.DLL::AddFontResourceA @ 00405f58 ==== 
 * signature: int __stdcall AddFontResourceA(LPCSTR param_1)
 * body: 00405f58-00405f5d
 * thunk to: GDI32.DLL::AddFontResourceA
 */

int __stdcall AddFontResourceA(LPCSTR param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = AddFontResourceA(param_1);
  return iVar1;
}


