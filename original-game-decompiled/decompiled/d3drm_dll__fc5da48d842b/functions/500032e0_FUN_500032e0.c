
/* ==== FUN_500032e0 @ 500032e0 ==== 
 * signature: undefined4 __stdcall FUN_500032e0(int param_1, undefined4 param_2)
 * body: 500032e0-50003330
 */

undefined4 FUN_500032e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  EnterCriticalSection(DAT_50051a70);
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = FUN_500134a0(0x8876030d);
  }
  else {
    *(undefined4 *)(iVar2 + 0x1c) = param_2;
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


