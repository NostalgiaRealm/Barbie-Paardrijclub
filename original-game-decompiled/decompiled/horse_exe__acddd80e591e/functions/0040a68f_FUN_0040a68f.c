
/* ==== FUN_0040a68f @ 0040a68f ==== 
 * signature: bool __cdecl FUN_0040a68f(LPVOID param_1, UINT_PTR param_2)
 * body: 0040a68f-0040a6aa
 */

bool __cdecl FUN_0040a68f(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}


