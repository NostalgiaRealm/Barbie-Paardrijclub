
/* ==== TIFPSDebugExec.virtual_0 @ 00445b40 ==== 
 * signature: undefined __register TIFPSDebugExec.virtual_0(int param_1)
 * body: 00445b40-00445c5e
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSDebugExec.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSDebugExec.virtual_0 */

void TIFPSDebugExec_virtual_0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  TIFPSExec_virtual_0(param_1);
  if (*(char *)(param_1 + 0xb0) != '\0') {
    if (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x80)) {
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x84) = 0;
      iVar4 = *(int *)(*(int *)(param_1 + 0x7c) + 0xc);
      if (-1 < iVar4 + -1) {
        uVar6 = 0;
        do {
          piVar1 = (int *)FUN_00431250(*(int *)(param_1 + 0x7c),uVar6);
          if (*piVar1 == *(int *)(param_1 + 0x80)) {
            uVar2 = FUN_00431250(*(int *)(param_1 + 0x7c),uVar6);
            *(undefined4 *)(param_1 + 0x84) = uVar2;
            break;
          }
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    if (*(int *)(param_1 + 0x84) == 0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      FUN_00403484((int *)(param_1 + 0x9c));
    }
    else {
      iVar4 = *(int *)(*(int *)(param_1 + 0x84) + 0xc);
      iVar5 = *(int *)(iVar4 + 0xc);
      if (-1 < iVar5 + -1) {
        uVar6 = 0;
        do {
          puVar3 = (undefined4 *)FUN_00431250(iVar4,uVar6);
          if (puVar3[1] == *(int *)(param_1 + 0x54)) {
            *(undefined4 *)(param_1 + 0x90) = puVar3[4];
            *(undefined4 *)(param_1 + 0x94) = puVar3[2];
            *(undefined4 *)(param_1 + 0x98) = puVar3[3];
            FUN_004034d4((int *)(param_1 + 0x9c),(undefined4 *)*puVar3);
            FUN_00445c60(param_1);
            break;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    while ((*(char *)(param_1 + 0xa0) == '\x03' && (*(int *)(param_1 + 0xa8) != 0))) {
      (**(code **)(param_1 + 0xa8))(param_1);
    }
  }
  return;
}


