
/* ==== TIFPSCustomDebugExec.virtual_8 @ 004452c8 ==== 
 * signature: undefined __register TIFPSCustomDebugExec.virtual_8(int param_1)
 * body: 004452c8-0044539e
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSCustomDebugExec.virtual_8
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIFPSCustomDebugExec.virtual_8 */

void TIFPSCustomDebugExec_virtual_8(int param_1)

{
  int iVar1;
  VARIANTARG *pVVar2;
  int iVar3;
  uint uVar4;
  uint local_18;
  int local_14;
  
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_004312e4(*(int *)(param_1 + 0x88));
  FUN_004312e4(*(int *)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_00403484((int *)(param_1 + 0x9c));
  local_14 = *(int *)(*(int *)(param_1 + 0x7c) + 0xc);
  if (-1 < local_14 + -1) {
    local_18 = 0;
    do {
      iVar1 = FUN_00431250(*(int *)(param_1 + 0x7c),local_18);
      iVar3 = *(int *)(*(int *)(iVar1 + 0xc) + 0xc);
      if (-1 < iVar3 + -1) {
        uVar4 = 0;
        do {
          pVVar2 = (VARIANTARG *)FUN_00431250(*(int *)(iVar1 + 0xc),uVar4);
          FUN_00403ca0(pVVar2,(char *)(DelphiKnownData_0044518a + 0x102));
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      TObject_Free(*(int **)(iVar1 + 0xc));
      TObject_Free(*(int **)(iVar1 + 4));
      TObject_Free(*(int **)(iVar1 + 8));
      FUN_00402668(iVar1);
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  (**(code **)**(undefined4 **)(param_1 + 0x7c))();
  return;
}


