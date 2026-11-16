
/* ==== FUN_baac5cd0 @ baac5cd0 ==== 
 * signature: undefined4 __stdcall FUN_baac5cd0(int * param_1)
 * body: baac5cd0-baac5cda
 */

undefined4 FUN_baac5cd0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int **ppiVar3;
  int *apiStack_3c [5];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_4;
  
  ppiVar3 = apiStack_3c;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppiVar3 = (int *)0x0;
    ppiVar3 = ppiVar3 + 1;
  }
  apiStack_3c[0] = (int *)0x3c;
  apiStack_3c[1] = *(int **)(*param_1 + 8);
  apiStack_3c[2] = param_1;
  apiStack_3c[3] = (int *)0x0;
  apiStack_3c[4] = *(int **)(param_1[1] + 0x14);
  uStack_28 = *(undefined4 *)(param_1[1] + 0x18);
  uStack_24 = 0;
  if ((param_1[8] & 0x80U) == 0) {
    iStack_14 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
  }
  else {
    iStack_20 = param_1[0x1e] - param_1[0x1c];
    iStack_1c = param_1[0x1f] - param_1[0x1d];
    iStack_18 = param_1[0x22] - param_1[0x20];
    iStack_14 = param_1[0x23] - param_1[0x21];
  }
  pcVar1 = *(code **)(*(int *)(*(int *)(*param_1 + 8) + 0x40) + 0x2c4);
  if (pcVar1 != (code *)0x0) {
    if (pcVar1 == FUN_baac7dc0) {
      iVar2 = FUN_baac7dc0((int)apiStack_3c);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar2 = (*pcVar1)(&stack0xffffffc0);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar2 != 1) {
      return 0x80004001;
    }
    if (iStack_10 != 0) {
      return 1;
    }
    iVar2 = param_1[8];
    *(int **)(iStack_4 + 8) = apiStack_3c[0];
    *(int *)(iStack_4 + 4) = iVar2;
    *(int **)(iStack_4 + 0xc) = apiStack_3c[1];
    *(uint *)(iStack_4 + 0x10) = (uint)*(ushort *)(param_1[1] + 0x1e);
    *(uint *)(iStack_4 + 0x14) = (uint)*(ushort *)(param_1[1] + 0x1c);
    *(int **)(iStack_4 + 0x18) = apiStack_3c[2];
    *(undefined4 *)(iStack_4 + 0x1c) = *(undefined4 *)(*param_1 + 0x24);
    *(int **)(iStack_4 + 0x20) = apiStack_3c[3];
    *(int **)(iStack_4 + 0x24) = apiStack_3c[4];
    *(undefined4 *)(iStack_4 + 0x28) = uStack_28;
    *(undefined4 *)(iStack_4 + 0x2c) = uStack_24;
    *(int *)(iStack_4 + 0x30) = iStack_20;
    *(int *)(iStack_4 + 0x5c) = iStack_1c;
    *(int *)(iStack_4 + 0x60) = iStack_18;
    *(int *)(iStack_4 + 100) = iStack_14;
    if (*(int *)(*param_1 + 0x2c) == 0) {
      *(undefined4 *)(iStack_4 + 0x34) = 0xffffffff;
    }
    else {
      *(undefined4 *)(iStack_4 + 0x34) = *(undefined4 *)(*(int *)(*param_1 + 0x2c) + 0x1c);
    }
    iVar2 = *(int *)(param_1[1] + -4);
    *(undefined4 *)(iStack_4 + 0x38) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iStack_4 + 0x3c) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iStack_4 + 0x40) = *(undefined4 *)(iVar2 + 0xc);
    if ((param_1[7] & 0x2000U) == 0) {
      iVar2 = *(int *)(param_1[1] + 0x10) + 0x3b8;
    }
    else {
      iVar2 = param_1[1] + 0x28;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iStack_4 + 0x44) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iStack_4 + 0x48) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iStack_4 + 0x4c) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iStack_4 + 0x50) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iStack_4 + 0x54) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iStack_4 + 0x58) = *(undefined4 *)(iVar2 + 0x18);
    }
    return 0;
  }
  return 0x80004001;
}


