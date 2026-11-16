
/* ==== FUN_007e457a @ 007e457a ==== 
 * signature: bool __cdecl FUN_007e457a(void * param_1, UINT_PTR param_2)
 * body: 007e457a-007e4595
 */

bool __cdecl FUN_007e457a(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


