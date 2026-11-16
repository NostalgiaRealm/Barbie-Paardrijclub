
/* ==== FUN_500089f0 @ 500089f0 ==== 
 * signature: undefined4 __stdcall FUN_500089f0(void)
 * body: 500089f0-50008a3a
 */

undefined4 FUN_500089f0(void)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  uVar1 = FUN_5001f520();
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


