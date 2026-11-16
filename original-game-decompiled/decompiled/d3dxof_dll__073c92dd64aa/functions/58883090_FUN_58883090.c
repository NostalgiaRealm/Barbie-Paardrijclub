
/* ==== FUN_58883090 @ 58883090 ==== 
 * signature: undefined4 __stdcall FUN_58883090(int param_1)
 * body: 58883090-588830c5
 */

undefined4 FUN_58883090(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  EnterCriticalSection(DAT_5889c56c);
  if (param_1 != 0) {
    uVar1 = FUN_588850c0(*(int *)(param_1 + 4));
  }
  LeaveCriticalSection(DAT_5889c56c);
  return uVar1;
}


