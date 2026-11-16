
/* ==== FUN_588850d0 @ 588850d0 ==== 
 * signature: uint __cdecl FUN_588850d0(int param_1)
 * body: 588850d0-58885152
 */

uint __cdecl FUN_588850d0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  iVar1 = DAT_588974bc;
  if (DAT_588974bc == 0) {
    puVar5 = &DAT_5889bca0;
    for (iVar3 = 0x65; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    uVar2 = 1;
    piVar4 = &DAT_5889bca4;
    do {
      if (*piVar4 == param_1) {
        return uVar2;
      }
      piVar4 = piVar4 + 1;
      uVar2 = uVar2 + 1;
    } while (piVar4 < (int *)0x5889be31);
  }
  uVar2 = 1;
  piVar4 = &DAT_5889bca4;
  do {
    if (*piVar4 == 0) {
      (&DAT_5889bca0)[uVar2] = param_1;
      break;
    }
    piVar4 = piVar4 + 1;
    uVar2 = uVar2 + 1;
  } while (piVar4 < (int *)0x5889be31);
  if (uVar2 < 0x65) {
    DAT_588974bc = iVar1 + 1;
    return uVar2;
  }
  FUN_58884ff0(0x19);
  return 0;
}


