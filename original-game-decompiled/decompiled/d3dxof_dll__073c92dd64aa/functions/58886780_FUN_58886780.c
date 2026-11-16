
/* ==== FUN_58886780 @ 58886780 ==== 
 * signature: undefined4 __cdecl FUN_58886780(uint param_1)
 * body: 58886780-58886848
 */

undefined4 __cdecl FUN_58886780(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_4;
  
  uVar3 = 0;
  bVar1 = false;
  if (DAT_588974e8 < 1) {
    uVar3 = 0x16;
  }
  else {
    iVar2 = DAT_588974e8 + -1;
    do {
      if (iVar2 < 0) break;
      local_4 = *(int **)(DAT_588974e4 + iVar2 * 4);
      if ((local_4 != (int *)0x0) && (local_4[2] == param_1)) {
        if (iVar2 < DAT_588974e8 + -1) {
          iVar2 = DAT_588974e8 + -1;
        }
        bVar1 = true;
      }
      iVar2 = iVar2 + -1;
    } while (!bVar1);
    if (!bVar1) {
      return 4;
    }
    iVar2 = FUN_58885160(param_1);
    if (iVar2 == 0) {
      uVar3 = FUN_58884fe0();
    }
    else {
      if (*local_4 != 0) {
        *(int *)(iVar2 + 0x34) = *local_4;
      }
      *(int *)(iVar2 + 0x38) = local_4[1];
    }
    FUN_58885ab0((int)local_4);
    DAT_588974e8 = DAT_588974e8 + -1;
    if (DAT_588974e8 == 0) {
      FUN_58885ab0(DAT_588974e4);
      DAT_588974e4 = 0;
      return uVar3;
    }
  }
  return uVar3;
}


