
/* ==== FUN_50003390 @ 50003390 ==== 
 * signature: undefined4 __stdcall FUN_50003390(int param_1, LPCSTR param_2)
 * body: 50003390-500033d7
 */

undefined4 FUN_50003390(int param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    uVar1 = FUN_500134a0(0x8876030d);
  }
  else {
    uVar1 = FUN_500140a0(*(int *)(*(int *)(param_1 + 8) + 0xc),param_2);
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


