
/* ==== FUN_007e45b2 @ 007e45b2 ==== 
 * signature: bool __cdecl FUN_007e45b2(FARPROC param_1)
 * body: 007e45b2-007e45c9
 */

bool __cdecl FUN_007e45b2(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}


