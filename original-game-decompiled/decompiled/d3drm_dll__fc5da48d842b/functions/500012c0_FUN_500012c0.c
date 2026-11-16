
/* ==== FUN_500012c0 @ 500012c0 ==== 
 * signature: int __stdcall FUN_500012c0(int param_1)
 * body: 500012c0-50001345
 */

int FUN_500012c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
  }
  iVar1 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    FUN_500134a0(0x8876030d);
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      iVar1 = *(int *)(param_1 + 4) + -1;
      *(int *)(param_1 + 4) = iVar1;
    }
    if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x18) == 0)) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      FUN_50010ea0(iVar2);
      DAT_5004d2ac = DAT_5004d2ac + -1;
    }
    if (DAT_5004d2ac == 0) {
      FUN_5001c430();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return iVar1;
}


