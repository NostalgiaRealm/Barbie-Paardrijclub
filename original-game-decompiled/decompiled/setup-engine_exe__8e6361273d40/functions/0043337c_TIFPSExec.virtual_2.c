
/* ==== TIFPSExec.virtual_2 @ 0043337c ==== 
 * signature: undefined __register TIFPSExec.virtual_2(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, char param_6)
 * body: 0043337c-004334a2
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_2,TIFPSCustomDebugExec.virtual_2,TIFPSDebugExec.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSExec.virtual_2,TIFPSCustomDebugExec.virtual_2,TIFPSDebugExec.virtual_2 */

void TIFPSExec_virtual_2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 *param_5,char param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  *(char *)(param_1 + 0x74) = param_6;
  FUN_004034d4((int *)(param_1 + 0x78),param_5);
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    TObject_Free(*(int **)(param_1 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x68) = param_4;
  if (param_6 != '\0') {
    local_8 = *(int *)(*(int *)(param_1 + 0x20) + 0xc) - 1;
    if (-1 < (int)local_8) {
      do {
        piVar3 = (int *)FUN_00431250(*(int *)(param_1 + 0x20),local_8);
        uVar1 = *(uint *)(*(int *)(param_1 + 0x3c) + 0xc);
        uVar2 = piVar3[2];
        if ((uVar2 < uVar1) &&
           (iVar4 = uVar1 - 1, iVar5 = uVar2 - iVar4, iVar5 == 0 || (int)uVar2 < iVar4)) {
          iVar5 = iVar5 + -1;
          do {
            FUN_00444e20(*(int *)(param_1 + 0x3c));
            iVar5 = iVar5 + 1;
          } while (iVar5 != 0);
        }
        if (*piVar3 == 0) {
          FUN_00402668((int)piVar3);
          FUN_0043117c(*(int *)(param_1 + 0x20));
          *(undefined1 *)(param_1 + 0x44) = 3;
          return;
        }
        iVar4 = *piVar3;
        *(int *)(param_1 + 0x48) = iVar4;
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc);
        *(int *)(param_1 + 0x58) = piVar3[1];
        if (piVar3[3] != -1) {
          *(int *)(param_1 + 0x54) = piVar3[3];
          piVar3[3] = -1;
          return;
        }
        if (piVar3[4] != -1) {
          *(int *)(param_1 + 0x54) = piVar3[4];
          piVar3[4] = -1;
          return;
        }
        if (piVar3[5] != -1) {
          *(int *)(param_1 + 0x54) = piVar3[5];
          piVar3[5] = -1;
          return;
        }
        FUN_00402668((int)piVar3);
        FUN_0043117c(*(int *)(param_1 + 0x20));
        local_8 = local_8 - 1;
      } while (local_8 != 0xffffffff);
    }
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined1 *)(param_1 + 0x44) = 3;
    }
  }
  return;
}


