
/* ==== FUN_0044bf12 @ 0044bf12 ==== 
 * signature: undefined __register FUN_0044bf12(int param_1)
 * body: 0044bf12-0044bf13
 */

void FUN_0044bf12(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_10;
  uint uVar4;
  
  bVar2 = 0;
  if ((*(int *)(param_1 + 0x16c) < 1) && (*(char *)(param_1 + 0x164) != '\0')) {
    iStack_10 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (-1 < iStack_10 + -1) {
      iVar10 = 0;
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),iVar10);
        puVar9 = &DAT_0044c004;
        puVar11 = (undefined4 *)(iVar3 + 0x18);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + (uint)bVar2 * -2 + 1;
          puVar11 = puVar11 + (uint)bVar2 * -2 + 1;
        }
        iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))(*(int **)(param_1 + 0xfc),iVar10);
        *(undefined1 *)(iVar3 + 7) = 0;
        iVar10 = iVar10 + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
    iStack_10 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))();
    if (-1 < iStack_10 + -1) {
      iVar10 = 0;
      uVar7 = extraout_ECX;
      uVar8 = extraout_EDX;
      do {
        iVar6 = FUN_0044be88(iVar10,uVar8,uVar7,(int)&stack0xfffffffc);
        bVar2 = FUN_0044ae90(param_1,iVar10);
        uVar4 = (uint)bVar2;
        iVar3 = iVar10 + 1;
        uVar7 = extraout_ECX_00;
        uVar8 = extraout_EDX_00;
        if (iVar3 <= iVar6) {
          iVar6 = (iVar6 - iVar3) + 1;
          do {
            iVar5 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))
                              (*(int **)(param_1 + 0xfc),iVar3);
            if (uVar4 < 0x100) {
              pbVar1 = (byte *)(iVar5 + 0x18 + ((int)uVar4 >> 3));
              *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
            }
            iVar3 = iVar3 + 1;
            iVar6 = iVar6 + -1;
            uVar7 = extraout_ECX_01;
            uVar8 = uVar4;
          } while (iVar6 != 0);
        }
        iVar10 = iVar10 + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
  }
  return;
}


