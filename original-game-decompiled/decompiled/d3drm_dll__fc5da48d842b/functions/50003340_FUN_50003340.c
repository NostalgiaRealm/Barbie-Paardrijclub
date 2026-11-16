
/* ==== FUN_50003340 @ 50003340 ==== 
 * signature: undefined4 __stdcall FUN_50003340(int param_1)
 * body: 50003340-5000338a
 */

undefined4 FUN_50003340(int param_1)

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
    FUN_500134a0(0x8876030d);
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x1c);
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar1;
}


