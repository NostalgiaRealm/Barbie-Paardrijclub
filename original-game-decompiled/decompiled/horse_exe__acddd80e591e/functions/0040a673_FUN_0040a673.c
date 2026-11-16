
/* ==== FUN_0040a673 @ 0040a673 ==== 
 * signature: bool __cdecl FUN_0040a673(void * param_1, UINT_PTR param_2)
 * body: 0040a673-0040a68e
 */

bool __cdecl FUN_0040a673(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}


