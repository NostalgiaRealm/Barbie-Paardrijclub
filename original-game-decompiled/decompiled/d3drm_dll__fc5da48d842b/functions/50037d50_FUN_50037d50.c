
/* ==== FUN_50037d50 @ 50037d50 ==== 
 * signature: undefined4 __cdecl FUN_50037d50(int param_1, int * * param_2, int * * param_3, int * * param_4, int * param_5)
 * body: 50037d50-50038234
 */

undefined4 __cdecl FUN_50037d50(int param_1,int **param_2,int **param_3,int **param_4,int *param_5)

{
  int ********ppppppppiVar1;
  int iVar2;
  int iVar3;
  int ********ppppppppiVar4;
  int iVar5;
  int ********ppppppppiVar6;
  int ********ppppppppiVar7;
  int *******local_18;
  int *******local_14;
  int *******pppppppiStack_10;
  int *******pppppppiStack_c;
  int ******local_8;
  int *****local_4;
  
  iVar5 = 0;
  local_8 = *(int *******)(param_1 + 0x2c);
  local_4 = local_8[0xeb];
  if (0 < *(int *)(param_1 + 0xae)) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xb6) + iVar3);
      if (*(int ***)(iVar2 + 0x7c) == param_3) {
        *(undefined4 *)(iVar2 + 0x80) = 1;
      }
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xae));
  }
  if (param_3[0x77] == (int *)0x0) {
    param_4 = (int **)0x0;
  }
  else if (param_3[0x77] == (int *)0x2) {
    param_4 = param_3;
  }
  if (param_3[0x90] == (int *)0x1) {
    iVar5 = 1;
  }
  else {
    if (param_3[0x90] != (int *)0x2) goto LAB_50037dfe;
    iVar5 = 0;
  }
  FUN_50037ca0(param_1,iVar5);
  FUN_50031660(*(undefined4 **)(param_1 + 0x1be));
LAB_50037dfe:
  if (param_3[0x91] != (int *)0x0) {
    param_5 = param_3[0x91];
  }
  local_18 = (int *******)&local_18;
  local_14 = local_18;
  if ((param_2 != param_3) && (iVar5 = 0, 0 < (int)param_3[0x95])) {
    iVar3 = 0;
    do {
      ppppppppiVar6 = *(int *********)((int)param_3[0x97] + iVar3);
      if (ppppppppiVar6[6] == (int *******)&PTR_PTR_5004e668) {
        FUN_50014c60((int)ppppppppiVar6);
        FUN_50011440((int *)(ppppppppiVar6 + 0x3c),(int *)(ppppppppiVar6 + 0x2b),
                     (int *)(param_3 + 0x3c));
        FUN_50011440((int *)(ppppppppiVar6 + 0x9d),(int *)(ppppppppiVar6 + 0x3c),
                     (int *)(param_1 + 0x48));
      }
      iVar2 = (*(code *)ppppppppiVar6[6][0xc])(ppppppppiVar6,param_3,param_1);
      ppppppppiVar4 = (int ********)local_18;
      ppppppppiVar7 = (int ********)local_14;
      if (iVar2 != 0) {
        if (ppppppppiVar6[6] == (int *******)&PTR_PTR_5004e668) {
          ppppppppiVar6[0xae] = local_18;
          ppppppppiVar6[0xaf] = (int *******)&local_18;
          ppppppppiVar4 = ppppppppiVar6;
          ppppppppiVar7 = ppppppppiVar6;
          if ((int ********)local_14 != &local_18) {
            local_18[0xaf] = (int ******)ppppppppiVar6;
            ppppppppiVar7 = (int ********)local_14;
          }
        }
        else {
          FUN_50027dd0((int ***)local_8,param_1,param_4);
          iVar2 = (*(code *)ppppppppiVar6[6][0xe])(ppppppppiVar6,param_3,param_1);
          ppppppppiVar4 = (int ********)local_18;
          ppppppppiVar7 = (int ********)local_14;
          if (iVar2 != 0) {
            return DAT_50051afc;
          }
        }
      }
      local_14 = (int *******)ppppppppiVar7;
      local_18 = (int *******)ppppppppiVar4;
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_3[0x95]);
  }
  for (ppppppppiVar6 = (int ********)param_3[0x28]; ppppppppiVar6 != (int ********)0x0;
      ppppppppiVar6 = (int ********)ppppppppiVar6[0x26]) {
    FUN_50014c60((int)ppppppppiVar6);
    if (param_2 == param_3) {
      ppppppppiVar4 = ppppppppiVar6 + 0x2b;
      ppppppppiVar7 = ppppppppiVar6 + 0x9d;
      for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppppppppiVar7 = *ppppppppiVar4;
        ppppppppiVar4 = ppppppppiVar4 + 1;
        ppppppppiVar7 = ppppppppiVar7 + 1;
      }
    }
    else {
      FUN_50011440((int *)(ppppppppiVar6 + 0x3c),(int *)(ppppppppiVar6 + 0x2b),
                   (int *)(param_3 + 0x3c));
      FUN_50011440((int *)(ppppppppiVar6 + 0x9d),(int *)(ppppppppiVar6 + 0x3c),
                   (int *)(param_1 + 0x48));
    }
    iVar5 = (*(code *)ppppppppiVar6[6][0xc])(ppppppppiVar6,param_3,param_1);
    ppppppppiVar4 = (int ********)local_18;
    ppppppppiVar7 = (int ********)local_14;
    if (iVar5 != 0) {
      ppppppppiVar6[0xae] = local_18;
      ppppppppiVar6[0xaf] = (int *******)&local_18;
      ppppppppiVar4 = ppppppppiVar6;
      ppppppppiVar7 = ppppppppiVar6;
      if ((int ********)local_14 != &local_18) {
        local_18[0xaf] = (int ******)ppppppppiVar6;
        ppppppppiVar7 = (int ********)local_14;
      }
    }
    local_14 = (int *******)ppppppppiVar7;
    local_18 = (int *******)ppppppppiVar4;
  }
  if (param_5 == (int *)0x1) {
    ppppppppiVar6 = (int ********)0x0;
    if ((int ********)local_14 != &local_18) {
      ppppppppiVar6 = (int ********)local_14;
    }
    for (; ppppppppiVar6 != (int ********)0x0;
        ppppppppiVar6 =
             (int ********)
             (((int ********)ppppppppiVar6[0xaf] == &local_18) - 1 & (uint)ppppppppiVar6[0xaf])) {
      iVar5 = FUN_50037d50(param_1,param_2,(int **)ppppppppiVar6,param_4,(int *)0x1);
      if (iVar5 != 0) {
        return DAT_50051afc;
      }
    }
  }
  else {
    ppppppppiVar6 = &pppppppiStack_10;
    pppppppiStack_c = (int *******)&pppppppiStack_10;
    ppppppppiVar4 = (int ********)0x0;
    if ((int ********)local_14 != &local_18) {
      ppppppppiVar4 = (int ********)local_14;
    }
    while (ppppppppiVar1 = ppppppppiVar4, ppppppppiVar7 = (int ********)pppppppiStack_c,
          pppppppiStack_10 = (int *******)ppppppppiVar6,
          pppppppiStack_c = (int *******)ppppppppiVar7, ppppppppiVar1 != (int ********)0x0) {
      local_8 = (int ******)ppppppppiVar1[0xac];
      ppppppppiVar4 =
           (int ********)
           (((int ********)ppppppppiVar1[0xaf] == &local_18) - 1 & (uint)ppppppppiVar1[0xaf]);
      ppppppppiVar6 = (int ********)0x0;
      if (ppppppppiVar7 != &pppppppiStack_10) {
        ppppppppiVar6 = ppppppppiVar7;
      }
      if (ppppppppiVar6 == (int ********)0x0) {
LAB_500380a3:
        ppppppppiVar1[0xae] = pppppppiStack_10;
        ppppppppiVar1[0xaf] = (int *******)&pppppppiStack_10;
        ppppppppiVar6 = ppppppppiVar1;
        pppppppiStack_c = (int *******)ppppppppiVar1;
        if (ppppppppiVar7 != &pppppppiStack_10) {
          pppppppiStack_10[0xaf] = (int ******)ppppppppiVar1;
          pppppppiStack_c = (int *******)ppppppppiVar7;
        }
      }
      else {
        do {
          if (param_5 == (int *)0x3) {
            if ((float)ppppppppiVar6[0xac] < (float)local_8) break;
          }
          else if ((float)local_8 < (float)ppppppppiVar6[0xac]) break;
          ppppppppiVar6 =
               (int ********)
               (((int ********)ppppppppiVar6[0xaf] == &pppppppiStack_10) - 1 &
               (uint)ppppppppiVar6[0xaf]);
        } while (ppppppppiVar6 != (int ********)0x0);
        if (ppppppppiVar6 == (int ********)0x0) goto LAB_500380a3;
        ppppppppiVar1[0xae] = ppppppppiVar6[0xae];
        ppppppppiVar1[0xaf] = (int *******)ppppppppiVar6;
        pppppppiStack_c = (int *******)ppppppppiVar1;
        if ((int ********)ppppppppiVar6[0xae] != &pppppppiStack_10) {
          ppppppppiVar6[0xae][0xaf] = (int ******)ppppppppiVar1;
          pppppppiStack_c = (int *******)ppppppppiVar7;
        }
        ppppppppiVar6[0xae] = (int *******)ppppppppiVar1;
        ppppppppiVar6 = (int ********)pppppppiStack_10;
      }
    }
    ppppppppiVar6 = (int ********)0x0;
    if (ppppppppiVar7 != &pppppppiStack_10) {
      ppppppppiVar6 = ppppppppiVar7;
    }
    for (; ppppppppiVar6 != (int ********)0x0;
        ppppppppiVar6 =
             (int ********)
             (((int ********)ppppppppiVar6[0xaf] == &pppppppiStack_10) - 1 &
             (uint)ppppppppiVar6[0xaf])) {
      iVar5 = FUN_50037d50(param_1,param_2,(int **)ppppppppiVar6,param_4,param_5);
      if (iVar5 != 0) {
        return DAT_50051afc;
      }
    }
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0xae)) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xb6) + iVar3);
      if (*(int ***)(iVar2 + 0x7c) == param_3) {
        *(undefined4 *)(iVar2 + 0x80) = 0;
      }
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xae));
  }
  FUN_50037ca0(param_1,(int)local_4);
  FUN_50031660(*(undefined4 **)(param_1 + 0x1be));
  return 0;
}


