
/* ==== SHELL32.DLL::SHGetMalloc @ 0042ce34 ==== 
 * signature: HRESULT __stdcall SHGetMalloc(IMalloc * * ppMalloc)
 * body: 0042ce34-0042ce39
 * thunk to: SHELL32.DLL::SHGetMalloc
 */

HRESULT __stdcall SHGetMalloc(IMalloc **ppMalloc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042ce34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SHGetMalloc(ppMalloc);
  return HVar1;
}


