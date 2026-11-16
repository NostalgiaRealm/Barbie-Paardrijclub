
/* ==== FUN_baac45f0 @ baac45f0 ==== 
 * signature: int __cdecl FUN_baac45f0(int param_1)
 * body: baac45f0-baac475b
 */

int __cdecl FUN_baac45f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int local_28;
  int *local_24;
  undefined4 local_20;
  int *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = piVar1[0x29];
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  piVar1[0x29] = uVar2 & 0xfffffffe;
  uVar3 = piVar1[0x16];
  piVar1[0x16] = uVar3 & 0xfffffffe;
  FUN_baac6300(piVar1,4);
  piVar1[0x16] = uVar3;
  iVar5 = piVar1[0x23];
  if (iVar5 != 0) {
    if ((uVar3 & 1) == 0) {
      *(undefined4 *)(**(int **)(iVar5 + 4) + 0x2c) = 0;
      if (piVar1[0x24] != 0) {
        *(undefined4 *)(**(int **)(piVar1[0x24] + 4) + 0x2c) = 0;
      }
    }
    else {
      FUN_baac10d0(iVar5);
      if (piVar1[0x24] != 0) {
        FUN_baac10d0(piVar1[0x24]);
      }
    }
  }
  piVar1[0x29] = uVar2;
  pcVar4 = *(code **)(*(int *)(*piVar1 + 0x40) + 0x254);
  if (pcVar4 != (code *)0x0) {
    piVar6 = &local_28;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    local_28 = *piVar1;
    local_18 = piVar1 + 0x13;
    local_10 = 0;
    local_c = 0;
    local_20 = 0;
    local_14 = 2;
    uVar2 = piVar1[0x16];
    piVar1[0x16] = uVar2 & 0xfffffffe;
    local_24 = piVar1;
    if (pcVar4 == FUN_baac7ce0) {
      iVar5 = FUN_baac7ce0((int)&local_28);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar5 = (*pcVar4)(&stack0xffffffd4);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar5 != 1) {
      piVar1[0x16] = uVar2;
      return -0x7fffbfff;
    }
    if (local_14 != 0) {
      piVar1[0x16] = uVar2;
      return local_14;
    }
    piVar1[0x29] = piVar1[0x29] & 0xfffffffe;
    piVar1[0x16] = uVar2;
    return 0;
  }
  return -0x7fffbfff;
}


