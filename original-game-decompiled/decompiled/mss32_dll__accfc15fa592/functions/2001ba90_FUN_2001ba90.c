
/* ==== FUN_2001ba90 @ 2001ba90 ==== 
 * signature: undefined __fastcall FUN_2001ba90(int param_1, int param_2, int param_3)
 * body: 2001ba90-2001bd18
 */

void __fastcall FUN_2001ba90(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int *local_c;
  
  uVar8 = 0;
  uVar2 = *(uint *)(*(int *)(param_1 + 0x120) + 4);
  if (uVar2 != 0) {
    piVar9 = *(int **)(param_1 + 0x124);
    do {
      if (*piVar9 == param_3) break;
      piVar9 = piVar9 + 1;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
    if (uVar2 != uVar8) {
      piVar9 = (int *)(param_2 + 0xc);
      iVar4 = FUN_2000b3f0((char *)piVar9,&DAT_200370ec,4);
      local_c = piVar9;
      while (iVar4 != 0) {
        local_c = (int *)((int)local_c + (local_c[1] & 1U) + local_c[1] + 8);
        iVar4 = FUN_2000b3f0((char *)local_c,&DAT_200370ec,4);
      }
      if ((short)local_c[2] != 1) {
        iVar4 = FUN_2000b3f0((char *)piVar9,&DAT_200370f4,4);
        local_c = piVar9;
        while (iVar4 != 0) {
          local_c = (int *)((int)local_c + (local_c[1] & 1U) + local_c[1] + 8);
          iVar4 = FUN_2000b3f0((char *)local_c,&DAT_200370f4,4);
        }
      }
      uVar11 = 0;
      sVar1 = *(short *)((int)local_c + 10);
      if ((sVar1 != 1) || (*(short *)((int)local_c + 0x16) != 8)) {
        if ((sVar1 == 2) && (*(short *)((int)local_c + 0x16) == 8)) {
          uVar11 = 2;
        }
        else if ((sVar1 == 1) && (*(short *)((int)local_c + 0x16) == 0x10)) {
          uVar11 = 1;
        }
        else if ((sVar1 == 2) && (*(short *)((int)local_c + 0x16) == 0x10)) {
          uVar11 = 3;
        }
      }
      iVar4 = FUN_2000b3f0((char *)piVar9,&DAT_200370fc,4);
      piVar7 = piVar9;
      while (iVar4 != 0) {
        piVar7 = (int *)((int)piVar7 + (piVar7[1] & 1U) + piVar7[1] + 8);
        iVar4 = FUN_2000b3f0((char *)piVar7,&DAT_200370fc,4);
      }
      iVar4 = uVar8 * 0x3c;
      *(undefined4 *)(*(int *)(param_1 + 0x128) + 4 + iVar4) = uVar11;
      *(float *)(*(int *)(param_1 + 0x128) + 8 + iVar4) = (float)local_c[3];
      *(int *)(*(int *)(param_1 + 0x128) + 0x10 + iVar4) = piVar7[1];
      *(int **)(*(int *)(param_1 + 0x128) + 0xc + iVar4) = piVar7 + 2;
      *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x18 + iVar4) = 0;
      bVar3 = FUN_2001b3d0((uint)piVar9,param_2);
      iVar5 = CONCAT31(extraout_var,bVar3);
      while (iVar5 != 0) {
        if (*piVar9 == 0x706d7377) {
          piVar7 = piVar9 + 2;
          piVar10 = piVar7;
          piVar12 = (int *)(*(int *)(param_1 + 0x128) + 0x18 + iVar4);
          for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar12 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar12 = piVar12 + 1;
          }
          if (piVar9[6] != 0) {
            puVar6 = (undefined4 *)(*piVar7 + (int)piVar7);
            iVar5 = *(int *)(param_1 + 0x128) + iVar4;
            *(undefined4 *)(iVar5 + 0x2c) = *puVar6;
            *(undefined4 *)(iVar5 + 0x30) = puVar6[1];
            *(undefined4 *)(iVar5 + 0x34) = puVar6[2];
            *(undefined4 *)(iVar5 + 0x38) = puVar6[3];
          }
          *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14 + iVar4) = 1;
        }
        piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8);
        bVar3 = FUN_2001b3d0((uint)piVar9,param_2);
        iVar5 = CONCAT31(extraout_var_00,bVar3);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x128) + iVar4) = 1;
    }
  }
  return;
}


