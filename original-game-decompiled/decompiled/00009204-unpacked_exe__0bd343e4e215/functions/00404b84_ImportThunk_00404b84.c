
/* ==== ImportThunk_00404b84 @ 00404b84 ==== 
 * signature: HGLOBAL __stdcall ImportThunk_00404b84(HMODULE hModule, HRSRC hResInfo)
 * body: 00404b84-00404b89
 * thunk to: KERNEL32.DLL::LoadResource
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f238
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f238 */

HGLOBAL __stdcall ImportThunk_00404b84(HMODULE hModule,HRSRC hResInfo)

{
  HGLOBAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LoadResource(hModule,hResInfo);
  return pvVar1;
}


