
/* ==== FUN_70057bc0 @ 70057bc0 ==== 
 * signature: undefined4 __cdecl FUN_70057bc0(LPVOID param_1, SIZE_T param_2)
 * body: 70057bc0-70057bf0
 */

undefined4 __cdecl FUN_70057bc0(LPVOID param_1,SIZE_T param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70067ce0);
  uVar1 = FUN_700488c0(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70067ce0);
  return uVar1;
}


