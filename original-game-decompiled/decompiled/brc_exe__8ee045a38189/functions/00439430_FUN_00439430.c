
/* ==== FUN_00439430 @ 00439430 ==== 
 * signature: undefined __fastcall FUN_00439430(int param_1)
 * body: 00439430-004394dc
 */

void __fastcall FUN_00439430(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_00804780 == 0) {
    iVar1 = 2;
    do {
      iVar4 = *(int *)(param_1 + 0x2d8 + (iVar1 + *(int *)(param_1 + 0x400) * 3) * 4);
      if (iVar4 != 0) {
        (*(code *)**(undefined4 **)(iVar4 + 0x14))(1);
      }
      iVar4 = iVar1 + *(int *)(param_1 + 0x400) * 3;
      iVar1 = iVar1 + -1;
      *(undefined4 *)(param_1 + 0x2d8 + iVar4 * 4) = 0;
    } while (-1 < iVar1);
  }
  else {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0x2e0);
    do {
      if ((iVar1 != 1) && (iVar1 != 2)) {
        iVar4 = 3;
        piVar3 = piVar2;
        do {
          if (*piVar3 != 0) {
            (*(code *)**(undefined4 **)(*piVar3 + 0x14))(1);
          }
          *piVar3 = 0;
          piVar3 = piVar3 + -1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < 6);
  }
  OutputDebugStringA(&DAT_008002d0);
  OutputDebugStringA(s_unloaded_backups_00805840);
  OutputDebugStringA(&DAT_008002d0);
  return;
}


