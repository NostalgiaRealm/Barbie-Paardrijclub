
/* ==== FUN_50027560 @ 50027560 ==== 
 * signature: int __stdcall FUN_50027560(int param_1, int param_2, int param_3, int * param_4)
 * body: 50027560-5002756c
 */

int FUN_50027560(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *puVar11;
  int *piStack_88;
  undefined4 uStack_80;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 auStack_6c [16];
  undefined4 uStack_2c;
  uint uStack_20;
  
  if (0 < param_3) {
    piStack_88 = param_4;
    iStack_78 = param_3;
    do {
      iVar8 = *piStack_88;
      if (iVar8 != 0) {
        iVar1 = *(int *)(iVar8 + 0x24);
        if (((*(int *)(iVar8 + 0x6c) != *(int *)(iVar1 + 0xb4)) ||
            (*(int *)(iVar8 + 0x70) != *(int *)(iVar1 + 0xb8))) ||
           (*(int *)(iVar8 + 0x74) != *(int *)(iVar1 + 0xbc))) {
          FUN_5002d240(iVar1,*(int **)(iVar8 + 0x5c),
                       (uint)(*(int *)(iVar8 + 0x6c) != *(int *)(iVar1 + 0xb4)),
                       (uint)(*(int *)(iVar8 + 0x70) != *(int *)(iVar1 + 0xb8)),
                       (uint)(*(int *)(iVar8 + 0x74) != *(int *)(iVar1 + 0xbc)));
          bVar9 = *(int *)(iVar8 + 0x70) != *(int *)(iVar1 + 0xb8);
          bVar10 = *(int *)(iVar8 + 0x74) != *(int *)(iVar1 + 0xbc);
          if (*(int *)(iVar8 + 0x6c) == *(int *)(iVar1 + 0xb4)) {
            if ((bVar9) || (bVar10)) {
              if (bVar10) {
                puVar11 = auStack_6c;
                for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar11 = 0;
                  puVar11 = puVar11 + 1;
                }
                auStack_6c[0] = 0x6c;
                (**(code **)(**(int **)(iVar8 + 0x5c) + 0x58))(*(int **)(iVar8 + 0x5c),auStack_6c);
                uStack_80 = uStack_2c;
              }
              iVar5 = *(int *)(iVar8 + 0x28);
              while (iVar2 = iVar5, iVar2 != 0) {
                iVar5 = *(int *)(iVar2 + 4);
                puVar11 = auStack_6c;
                for (iVar6 = 0x1b; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar11 = 0;
                  puVar11 = puVar11 + 1;
                }
                auStack_6c[0] = 0x6c;
                (**(code **)(**(int **)(iVar2 + 0x30) + 0x58))(*(int **)(iVar2 + 0x30),auStack_6c);
                if ((bVar9) && ((uStack_20 & 0x28) != 0)) {
                  (**(code **)(**(int **)(iVar2 + 0x34) + 0x14))
                            (*(int **)(iVar2 + 0x34),0,
                             (-(uint)((uStack_20 & 0x20) == 0) & 0xffffff10) + 0x100);
                }
                if (bVar10) {
                  if ((*(uint *)(iVar1 + 0xec) & 2) == 0) {
                    piVar4 = *(int **)(iVar2 + 0x30);
                    puVar11 = (undefined4 *)0x0;
                  }
                  else {
                    puVar11 = &uStack_74;
                    uStack_74 = uStack_80;
                    uStack_70 = uStack_80;
                    piVar4 = *(int **)(iVar2 + 0x30);
                  }
                  (**(code **)(*piVar4 + 0x74))(piVar4,8,puVar11);
                }
              }
            }
          }
          else {
            puVar11 = *(undefined4 **)(iVar8 + 0x28);
            while (puVar3 = puVar11, puVar3 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)puVar3[1];
              if (puVar3[10] == 0) {
                FUN_500268b0(puVar3);
              }
            }
          }
          *(undefined4 *)(iVar8 + 0x6c) = *(undefined4 *)(iVar1 + 0xb4);
          *(undefined4 *)(iVar8 + 0x70) = *(undefined4 *)(iVar1 + 0xb8);
          *(undefined4 *)(iVar8 + 0x74) = *(undefined4 *)(iVar1 + 0xbc);
        }
      }
      piStack_88 = piStack_88 + 1;
      iStack_78 = iStack_78 + -1;
    } while (iStack_78 != 0);
    iVar8 = param_3;
    piVar4 = param_4;
    if (0 < param_3) {
      do {
        iVar1 = *piVar4;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) == 0)) {
          iVar5 = *(int *)(param_1 + 0x160);
          piVar7 = (int *)(param_1 + 0x160);
          *(int *)(iVar1 + 0xc) = iVar5;
          if (iVar5 != 0) {
            *(int **)(*piVar7 + 8) = (int *)(iVar1 + 0xc);
          }
          *piVar7 = iVar1;
          *(int **)(iVar1 + 8) = piVar7;
          *(undefined4 *)(iVar1 + 0x18) = 1;
        }
        iVar8 = iVar8 + -1;
        piVar4 = piVar4 + 1;
      } while (iVar8 != 0);
    }
  }
  iVar8 = 0;
  piVar4 = param_4;
  if (0 < param_3) {
    do {
      if ((*piVar4 != 0) && (*(int *)(*piVar4 + 0x1c) == 0)) {
        if (param_2 < 0) {
          param_2 = 0;
        }
        while( true ) {
          if (0xb < param_2) {
            return -1;
          }
          bVar9 = FUN_500274e0(param_1,param_2,param_3,param_4);
          if (CONCAT31(extraout_var_00,bVar9) != 0) break;
          param_2 = param_2 + 1;
        }
        return param_2;
      }
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar8 < param_3);
  }
  iVar8 = *(int *)(param_1 + 0x168);
  while( true ) {
    if (0xb < iVar8) {
      return -1;
    }
    bVar9 = FUN_500274e0(param_1,iVar8,param_3,param_4);
    if (CONCAT31(extraout_var,bVar9) != 0) break;
    iVar8 = iVar8 + 1;
  }
  return iVar8;
}


