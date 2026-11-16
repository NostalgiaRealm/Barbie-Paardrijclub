
/* ==== FUN_50036e80 @ 50036e80 ==== 
 * signature: undefined4 __stdcall FUN_50036e80(int param_1)
 * body: 50036e80-50037327
 */

undefined4 FUN_50036e80(int param_1)

{
  int ***pppiVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_38 = (int *)0x0;
  local_28 = 0;
  local_34 = 0;
  local_30 = 0;
  local_24 = 0;
  uVar2 = FUN_50013530(&local_3c,param_1,&PTR_DAT_5004f770);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  iVar3 = FUN_50015190(*(int *)(local_3c + 0x30));
  pppiVar1 = *(int ****)(local_3c + 0x2c);
  if (pppiVar1 == (int ***)0x0) {
    return 0;
  }
  iVar4 = FUN_50024850(local_3c);
  if (iVar4 != 0) {
    return 0;
  }
  FUN_50028490((int)pppiVar1);
  FUN_500240c0(local_3c);
  FUN_50024360(local_3c);
  uVar2 = *(uint *)(iVar3 + 0x2c0);
  if ((((*(uint *)(local_3c + 0x116) == uVar2) &&
       (*(int *)(local_3c + 0x11a) == *(int *)(iVar3 + 0x2c4))) &&
      (*(int *)(local_3c + 0x176) == *(int *)(iVar3 + 0x2c8))) &&
     (*(int ***)(local_3c + 0x122) == pppiVar1[0xb])) {
    iVar4 = FUN_50028770(*(int *)(local_3c + 0x94),(int *)&local_38,&local_28,&local_2c);
    if (iVar4 != 0) {
      if (0 < local_28) {
        FUN_50010ea0((int)local_38);
      }
      return DAT_50051afc;
    }
    if (*(int *)(local_3c + 0x94) == *(int *)(local_3c + 0x98)) {
      local_34 = 0;
      local_30 = 0;
    }
    else {
      iVar4 = FUN_50028770(*(int *)(local_3c + 0x98),&local_34,&local_24,&local_30);
      if (iVar4 != 0) {
        if (0 < local_24) {
          FUN_50010ea0(local_34);
        }
        FUN_50010ea0((int)local_38);
        return DAT_50051afc;
      }
    }
  }
  else {
    if (*(int ****)(iVar3 + 0x2c4) != (int ***)0x0) {
      uVar2 = 0xffffffff;
    }
    iVar4 = FUN_50027a80(pppiVar1,*(int **)(local_3c + 0x1ae),uVar2,0,*(int ****)(iVar3 + 0x2c4));
    if (iVar4 != 0) {
      return DAT_50051afc;
    }
    (**(code **)(**(int **)(local_3c + 0x1a6) + 0x28))
              (*(int **)(local_3c + 0x1a6),*(undefined4 *)(iVar3 + 0x2c8));
    if (*(int ****)(iVar3 + 0x2c4) == (int ***)0x0) {
      *(undefined4 *)(local_3c + 0x11e) = 0;
    }
    else {
      piVar5 = FUN_50026570(pppiVar1,*(int ****)(iVar3 + 0x2c4));
      *(int **)(local_34 + 0x11e) = piVar5;
    }
    iStack_20 = *(int *)(local_3c + 0x34);
    iStack_1c = *(int *)(local_3c + 0x38);
    iStack_18 = *(int *)(local_3c + 0x3c) + iStack_20;
    iStack_14 = *(int *)(local_3c + 0x40) + iStack_1c;
    *(undefined4 *)(local_3c + 0x116) = *(undefined4 *)(iVar3 + 0x2c0);
    local_38 = &iStack_20;
    *(undefined4 *)(local_3c + 0x11a) = *(undefined4 *)(iVar3 + 0x2c4);
    *(undefined4 *)(local_3c + 0x176) = *(undefined4 *)(iVar3 + 0x2c8);
    iStack_10 = iStack_20 << 0x10;
    local_2c = 1;
    iStack_c = iStack_1c << 0x10;
    iStack_8 = iStack_18 * 0x10000;
    iStack_4 = iStack_14 * 0x10000;
    FUN_50028690(*(int *)(local_3c + 0x94),&iStack_10,1);
    *(int ***)(local_3c + 0x122) = pppiVar1[0xb];
  }
  FUN_50028730((int)pppiVar1[0x23],*(int *)(local_3c + 0x94));
  if (*(int *)(local_3c + 0x11e) != 0) {
    FUN_50027560((int)pppiVar1,0,1,(int *)(local_3c + 0x11e));
  }
  iVar4 = 0;
  FUN_50028650(*(int *)(local_3c + 0x94),0);
  if (0 < local_2c) {
    iVar6 = 0;
    do {
      if (*(int *)((int)local_38 + iVar6) < *(int *)(local_3c + 0x34)) {
        *(int *)((int)local_38 + iVar6) = *(int *)(local_3c + 0x34);
      }
      piVar5 = (int *)((int)local_38 + iVar6 + 4);
      if (*piVar5 < *(int *)(local_3c + 0x38)) {
        *piVar5 = *(int *)(local_3c + 0x38);
      }
      iVar7 = *(int *)(local_3c + 0x3c) + *(int *)(local_3c + 0x34);
      if (iVar7 < *(int *)((int)local_38 + iVar6 + 8)) {
        *(int *)((int)local_38 + iVar6 + 8) = iVar7;
      }
      iVar7 = *(int *)(local_3c + 0x38) + *(int *)(local_3c + 0x40);
      if (iVar7 < *(int *)((int)local_38 + iVar6 + 0xc)) {
        *(int *)((int)local_38 + iVar6 + 0xc) = iVar7;
      }
      iVar6 = iVar6 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_2c);
  }
  iVar6 = 0;
  iVar4 = 0;
  if (0 < local_30) {
    do {
      if (*(int *)(local_34 + iVar6) < *(int *)(local_3c + 0x34)) {
        *(int *)(local_34 + iVar6) = *(int *)(local_3c + 0x34);
      }
      piVar5 = (int *)(local_34 + 4 + iVar6);
      if (*piVar5 < *(int *)(local_3c + 0x38)) {
        *piVar5 = *(int *)(local_3c + 0x38);
      }
      iVar7 = *(int *)(local_3c + 0x3c) + *(int *)(local_3c + 0x34);
      if (iVar7 < *(int *)(local_34 + 8 + iVar6)) {
        *(int *)(local_34 + 8 + iVar6) = iVar7;
      }
      iVar7 = *(int *)(local_3c + 0x38) + *(int *)(local_3c + 0x40);
      if (iVar7 < *(int *)(local_34 + 0xc + iVar6)) {
        *(int *)(local_34 + 0xc + iVar6) = iVar7;
      }
      iVar6 = iVar6 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_30);
  }
  iVar3 = (*(code *)pppiVar1[6][0xe])(pppiVar1,local_3c,iVar3,local_38,local_2c,local_34,local_30);
  if (iVar3 != 0) {
    return DAT_50051afc;
  }
  if (0 < local_28) {
    FUN_50010ea0((int)local_38);
  }
  if (0 < local_24) {
    FUN_50010ea0(local_34);
  }
  return 0;
}


