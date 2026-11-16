
/* ==== FUN_2001b8a0 @ 2001b8a0 ==== 
 * signature: undefined __fastcall FUN_2001b8a0(int param_1, int param_2, int param_3)
 * body: 2001b8a0-2001ba84
 */

void __fastcall FUN_2001b8a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  uint *puVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  
  iVar8 = param_2 * 0x40;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xc + iVar8) = 0;
  puVar3 = (uint *)(param_3 + 0xc);
  bVar2 = FUN_2001b3d0((uint)puVar3,param_3);
  iVar4 = CONCAT31(extraout_var,bVar2);
  do {
    if (iVar4 == 0) {
      if ((*(uint *)(param_1 + 0x20) & 0x80000000) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x3c + iVar8) = *(undefined4 *)(param_1 + 0x28);
        return;
      }
      *(int *)(*(int *)(param_1 + 0x34) + 0x3c + iVar8) = *(int *)(param_1 + 0x28) + param_2 * 0x74;
      return;
    }
    uVar1 = *puVar3;
    if (uVar1 < 0x686e6773) {
      if (uVar1 == 0x686e6772) {
        puVar6 = (uint *)(*(int *)(param_1 + 0x34) + iVar8);
        *puVar6 = puVar3[2];
        puVar6[1] = puVar3[3];
        puVar6[2] = puVar3[4];
      }
      else if ((uVar1 == 0x5453494c) && (puVar3[2] == 0x7472616c)) {
        puVar6 = puVar3 + 3;
        bVar2 = FUN_2001b3d0((uint)puVar6,(int)puVar3);
        iVar4 = CONCAT31(extraout_var_00,bVar2);
        while (iVar4 != 0) {
          if (*puVar6 == 0x31747261) {
            FUN_2001b7a0(param_1,param_2,(int)puVar6);
            break;
          }
          puVar6 = (uint *)((int)puVar6 + (puVar6[1] & 1) + puVar6[1] + 8);
          bVar2 = FUN_2001b3d0((uint)puVar6,(int)puVar3);
          iVar4 = CONCAT31(extraout_var_01,bVar2);
        }
      }
    }
    else if (uVar1 == 0x6b6e6c77) {
      iVar4 = *(int *)(param_1 + 0x34) + iVar8;
      *(uint *)(iVar4 + 0x30) = puVar3[2];
      *(uint *)(iVar4 + 0x34) = puVar3[3];
      *(uint *)(iVar4 + 0x38) = puVar3[4];
    }
    else if (uVar1 == 0x706d7377) {
      puVar7 = puVar3 + 2;
      puVar6 = puVar7;
      puVar9 = (uint *)(*(int *)(param_1 + 0x34) + 0xc + iVar8);
      for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      if (puVar3[6] != 0) {
        puVar5 = (undefined4 *)(*puVar7 + (int)puVar7);
        iVar4 = *(int *)(param_1 + 0x34) + iVar8;
        *(undefined4 *)(iVar4 + 0x20) = *puVar5;
        *(undefined4 *)(iVar4 + 0x24) = puVar5[1];
        *(undefined4 *)(iVar4 + 0x28) = puVar5[2];
        *(undefined4 *)(iVar4 + 0x2c) = puVar5[3];
      }
    }
    puVar3 = (uint *)((int)puVar3 + (puVar3[1] & 1) + puVar3[1] + 8);
    bVar2 = FUN_2001b3d0((uint)puVar3,param_3);
    iVar4 = CONCAT31(extraout_var_02,bVar2);
  } while( true );
}


