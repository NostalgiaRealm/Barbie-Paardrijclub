
/* ==== FUN_61002010 @ 61002010 ==== 
 * signature: undefined4 __stdcall FUN_61002010(int param_1)
 * body: 61002010-6100206d
 */

undefined4 FUN_61002010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0x10;
  piVar2 = (int *)(param_1 + 0x74);
  do {
    if (((*piVar2 != 0) && (*piVar2 = 0, piVar2[1] != 0)) && (piVar2[-1] != 0)) {
      FUN_61007cc0(piVar2[-0x15]);
      CloseHandle((HANDLE)piVar2[-2]);
    }
    piVar2 = piVar2 + 0x27;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_61008f08 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_610011e0(param_1);
  return 0;
}


