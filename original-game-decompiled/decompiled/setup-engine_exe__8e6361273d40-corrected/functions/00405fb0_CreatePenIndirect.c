
/* ==== GDI32.DLL::CreatePenIndirect @ 00405fb0 ==== 
 * signature: HPEN __stdcall CreatePenIndirect(LOGPEN * plpen)
 * body: 00405fb0-00405fb5
 * thunk to: GDI32.DLL::CreatePenIndirect
 */

HPEN __stdcall CreatePenIndirect(LOGPEN *plpen)

{
  HPEN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePenIndirect(plpen);
  return pHVar1;
}


