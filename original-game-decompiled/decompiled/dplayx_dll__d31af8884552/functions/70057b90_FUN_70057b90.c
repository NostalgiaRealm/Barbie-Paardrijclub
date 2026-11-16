
/* ==== FUN_70057b90 @ 70057b90 ==== 
 * signature: undefined4 __cdecl FUN_70057b90(SIZE_T param_1)
 * body: 70057b90-70057bb9
 */

undefined4 __cdecl FUN_70057b90(SIZE_T param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70067ce0);
  uVar1 = FUN_70048880(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70067ce0);
  return uVar1;
}


