
/* ==== FUN_500109e0 @ 500109e0 ==== 
 * signature: uint __cdecl FUN_500109e0(int param_1, int * * * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 500109e0-50010d86
 */

uint __cdecl
FUN_500109e0(int param_1,int ***param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int **ppiVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 auStack_30 [7];
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar3 = FUN_5000fbb0((uint *)(param_1 + 0x9c),param_2,param_3);
  if (iVar3 != 0) {
    return DAT_50051afc;
  }
  iVar3 = *(int *)(param_1 + 0xdc);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x48) != 0)) && (*(int *)(iVar3 + 0x44) != 0)) {
    iVar4 = (*(code *)(*param_2[0x7b])[8])(param_2[0x7b],*(int *)(iVar3 + 0x44),param_5,1);
    if (iVar4 < 0) {
      uVar5 = FUN_500134b0(0x88760315);
      return uVar5;
    }
    iStack_40 = 0x30;
    (**(code **)(**(int **)(iVar3 + 0x44) + 0x1c))(*(int **)(iVar3 + 0x44),&iStack_40);
    if ((uStack_14 & 0x3f000) != 0) {
      return 0;
    }
    if (((uStack_14 & 0x1000000) != 0) && ((uStack_14 & 0x10) == 0)) {
      return 0;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
  }
  if (param_2[0x43] != (int **)0x0) goto LAB_50010b60;
  iStack_34 = FUN_50027560((int)param_2,*(int *)(param_1 + 0xc0),*(int *)(param_1 + 0x9c),
                           *(int **)(param_1 + 200));
  if (*(int *)(param_1 + 0xc0) < 0) {
    if (-1 < iStack_34) goto LAB_50010af4;
    if (-1 < *(int *)(param_1 + 0xc0)) goto LAB_50010aec;
  }
  else {
LAB_50010aec:
    if (iStack_34 < 0) {
LAB_50010af4:
      FUN_5000da60((uint *)(param_1 + 0x9c),1);
      *(int *)(param_1 + 0xc0) = iStack_34;
      *(uint *)(param_1 + 0xc4) = (uint)(iStack_34 < 0);
      iVar3 = FUN_5000fbb0((uint *)(param_1 + 0x9c),param_2,param_3);
      if (iVar3 != 0) {
        return DAT_50051afc;
      }
      iVar3 = *(int *)(param_1 + 0xdc);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x48) != 0)) {
        iVar3 = *(int *)(iVar3 + 0x50);
      }
    }
  }
  *(int *)(param_1 + 0xc0) = iStack_34;
LAB_50010b60:
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar3 + 0x4c) == 0) {
        if (*(int *)(iVar3 + 0x44) == 0) {
          uVar5 = FUN_500134b0(0x8876030f);
          return uVar5;
        }
        iVar6 = (*(code *)(*param_2[0x7b])[8])
                          (param_2[0x7b],*(int *)(iVar3 + 0x44),param_5,
                           ((*(uint *)(param_1 + 0x90) & 4) == 0) + '\x01');
        iVar4 = iVar3;
        if (iVar6 < 0) {
          uVar5 = FUN_500134b0(0x88760315);
          return uVar5;
        }
      }
      iVar3 = *(int *)(iVar3 + 0x50);
    } while (iVar3 != 0);
    if (iVar4 != 0) {
      auStack_30[0] = 0x30;
      (**(code **)(**(int **)(iVar4 + 0x44) + 0x1c))(*(int **)(iVar4 + 0x44),auStack_30);
      iStack_40 = iStack_10 << 0x10;
      iStack_3c = iStack_c << 0x10;
      iStack_38 = iStack_8 << 0x10;
      iStack_34 = iStack_4 << 0x10;
      FUN_50028690(*(int *)(param_3 + 0x94),&iStack_40,1);
      FUN_50028730(*(int *)(*(int *)(param_3 + 0x2c) + 0x8c),*(int *)(param_3 + 0x94));
    }
  }
  bVar2 = FUN_50027fd0((int)param_2);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    for (iVar3 = *(int *)(param_1 + 0xa4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x40)) {
      bVar2 = FUN_5000faf0(param_1 + 0x9c,iVar3);
      if (CONCAT31(extraout_var_00,bVar2) != 0) {
        if ((param_2[0x43] == (int **)0x0) || (ppiVar1 = param_2[0x2c], ppiVar1 == (int **)0x0)) {
          iVar4 = FUN_50034f90(*(undefined4 *)(iVar3 + 0x24),*(int *)(iVar3 + 0x28),
                               *(int *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34),
                               *(undefined4 *)(iVar3 + 0x38),param_2[0x14],&puStack_44);
          if (iVar4 != 0) {
            return DAT_50051afc;
          }
        }
        else {
          iVar4 = FUN_50034f90(ppiVar1[0x78],(int)ppiVar1[0x79],(int)ppiVar1[0x7a],
                               *(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x38),
                               param_2[0x14],&puStack_44);
          if (iVar4 != 0) {
            return DAT_50051afc;
          }
        }
        iVar4 = FUN_50035620(*(int *)(param_3 + 0x1c2),(int)param_2,param_3,param_4,
                             (*(uint *)(param_1 + 0x90) & 4) >> 2,puStack_44,*(int *)(iVar3 + 0x20),
                             *(int *)(iVar3 + 4));
        if (iVar4 != 0) {
          FUN_50035000(puStack_44);
          return DAT_50051afc;
        }
        FUN_50035000(puStack_44);
      }
    }
  }
  return 0;
}


