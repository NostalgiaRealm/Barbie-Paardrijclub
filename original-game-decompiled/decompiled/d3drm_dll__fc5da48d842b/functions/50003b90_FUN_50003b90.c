
/* ==== FUN_50003b90 @ 50003b90 ==== 
 * signature: undefined4 __stdcall FUN_50003b90(int param_1)
 * body: 50003b90-50003bc9
 */

undefined4 FUN_50003b90(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


