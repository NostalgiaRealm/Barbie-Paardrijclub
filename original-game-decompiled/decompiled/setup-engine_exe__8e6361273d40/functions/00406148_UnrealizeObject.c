
/* ==== GDI32.DLL::UnrealizeObject @ 00406148 ==== 
 * signature: BOOL __stdcall UnrealizeObject(HGDIOBJ h)
 * body: 00406148-0040614d
 * thunk to: GDI32.DLL::UnrealizeObject
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803c0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803c0 */

BOOL __stdcall UnrealizeObject(HGDIOBJ h)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnrealizeObject(h);
  return BVar1;
}


