
/* ==== FUN_baac5ef0 @ baac5ef0 ==== 
 * signature: undefined4 __stdcall FUN_baac5ef0(int * param_1)
 * body: baac5ef0-baac5efa
 */

undefined4 FUN_baac5ef0(int *param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int aiStack_28 [2];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_4;
  
  piVar4 = aiStack_28;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  uStack_1c = 0;
  aiStack_28[0] = 0x28;
  aiStack_28[1] = *param_1;
  uVar1 = param_1[0x16];
  piStack_20 = param_1;
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 4) == 0) {
      iStack_18 = param_1[4];
    }
    else {
      iStack_18 = param_1[0x1a] - param_1[0x18];
    }
  }
  else {
    iStack_18 = param_1[0x1c];
  }
  if ((uVar1 & 8) != 0) {
    iStack_18 = iStack_18 * 2;
  }
  iStack_14 = param_1[0x20];
  pcVar2 = *(code **)(*(int *)(aiStack_28[1] + 0x40) + 0x2c8);
  if (pcVar2 != (code *)0x0) {
    if (pcVar2 == FUN_baac7dd0) {
      iVar3 = FUN_baac7dd0((int)aiStack_28);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar3 = (*pcVar2)(&stack0xffffffd4);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar3 != 1) {
      return 0x80004001;
    }
    if (iStack_10 != 0) {
      return 1;
    }
    *(int *)(iStack_4 + 0x10) = aiStack_28[0];
    *(int *)(iStack_4 + 0x14) = aiStack_28[1];
    *(int **)(iStack_4 + 0x18) = piStack_20;
    *(undefined4 *)(iStack_4 + 0x70) = uStack_1c;
    *(int *)(iStack_4 + 0x74) = iStack_18;
    *(int *)(iStack_4 + 0x78) = iStack_14;
    return 0;
  }
  return 0x80004001;
}


