
/* ==== FUN_0040a6ab @ 0040a6ab ==== 
 * signature: bool __cdecl FUN_0040a6ab(FARPROC param_1)
 * body: 0040a6ab-0040a6c2
 */

bool __cdecl FUN_0040a6ab(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


