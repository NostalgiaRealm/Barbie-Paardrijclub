
/* ==== FUN_700449a0 @ 700449a0 ==== 
 * signature: undefined __cdecl FUN_700449a0(LPCWSTR param_1)
 * body: 700449a0-700449f3
 */

void __cdecl FUN_700449a0(LPCWSTR param_1)

{
  CHAR local_200 [512];
  
  if (DAT_700676c8 != 0) {
    FUN_70054d60(local_200,param_1,0x200);
    LoadLibraryA(local_200);
    return;
  }
  LoadLibraryW(param_1);
  return;
}


