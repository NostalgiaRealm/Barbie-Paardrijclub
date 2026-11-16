
/* ==== FUN_baac7050 @ baac7050 ==== 
 * signature: int * __stdcall FUN_baac7050(int * param_1)
 * body: baac7050-baac7256
 */

int * FUN_baac7050(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  LPVOID unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  uint *puVar8;
  int *piStack_14;
  int iStack_10;
  
  iVar2 = MapLS(param_1[1]);
  param_1[1] = iVar2;
  if (iVar2 == 0) {
    param_1[4] = -0x7ff8fff2;
    return (int *)0x1;
  }
  puVar3 = (undefined4 *)FUN_baac8b60(param_1[3] << 2);
  if (puVar3 == (undefined4 *)0x0) {
    UnMapLS(param_1[1]);
    param_1[4] = -0x7ff8fff2;
    return (int *)0x1;
  }
  iVar2 = FUN_baac8b60(param_1[3] << 2);
  if (iVar2 == 0) {
    FUN_baac8b80(puVar3);
    UnMapLS(param_1[1]);
    param_1[4] = -0x7ff8fff2;
    return (int *)0x1;
  }
  iVar2 = MapLS();
  if (iVar2 != 0) {
    puVar8 = (uint *)param_1[2];
    iStack_10 = 0;
    puVar7 = puVar8;
    piStack_14 = unaff_ESI;
    if (0 < param_1[3]) {
      do {
        iVar4 = FUN_baac8b20(*puVar7);
        *piStack_14 = iVar4;
        if ((*(uint *)(*puVar7 + 0x1c) & 0x40) == 0) {
          *puVar3 = *(undefined4 *)(*puVar7 + 4);
          uVar1 = *puVar7;
          uVar5 = FUN_baac8b20(*(uint *)(uVar1 + 4));
          *(uint *)(uVar1 + 4) = uVar5;
          *(uint *)(*puVar7 + 0x1c) = *(uint *)(*puVar7 + 0x1c) | 0x40;
        }
        else {
          *puVar3 = 0xffffffff;
        }
        puVar3 = puVar3 + 1;
        piStack_14 = piStack_14 + 1;
        iStack_10 = iStack_10 + 1;
        puVar7 = puVar7 + 1;
      } while (iStack_10 < param_1[3]);
    }
    param_1[2] = iVar2;
    *param_1 = *(int *)(*param_1 + 0x180);
    thunk_FUN_baac89d6();
    UnMapLS(iVar2);
    UnMapLS(param_1[1]);
    iVar2 = 0;
    piVar6 = unaff_EDI;
    if (0 < param_1[3]) {
      do {
        if (*piVar6 != -1) {
          *(int *)(*puVar8 + 4) = *piVar6;
          *(uint *)(*puVar8 + 0x1c) = *(uint *)(*puVar8 + 0x1c) & 0xffffffbf;
        }
        puVar8 = puVar8 + 1;
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < param_1[3]);
    }
    FUN_baac8b80(unaff_EDI);
    FUN_baac8b80(unaff_EBP);
    return unaff_ESI;
  }
  FUN_baac8b80(unaff_ESI);
  FUN_baac8b80(puVar3);
  UnMapLS(param_1[1]);
  param_1[4] = -0x7ff8fff2;
  return (int *)0x1;
}


