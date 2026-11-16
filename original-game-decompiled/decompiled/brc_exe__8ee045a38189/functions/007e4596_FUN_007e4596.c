
/* ==== FUN_007e4596 @ 007e4596 ==== 
 * signature: bool __cdecl FUN_007e4596(LPVOID param_1, UINT_PTR param_2)
 * body: 007e4596-007e45b1
 */

bool __cdecl FUN_007e4596(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


