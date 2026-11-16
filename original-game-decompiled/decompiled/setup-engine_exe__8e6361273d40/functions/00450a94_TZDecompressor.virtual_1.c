
/* ==== TZDecompressor.virtual_1 @ 00450a94 ==== 
 * signature: undefined __register TZDecompressor.virtual_1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00450a94-00450b4a
 * note: Independently verified entry; input bytes unchanged. Evidence: TZDecompressor.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence: TZDecompressor.virtual_1 */

void TZDecompressor_virtual_1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int aiStack_14 [4];
  
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  while (0 < *(int *)(param_1 + 0x20)) {
    if (*(char *)(param_1 + 0x48) != '\0') {
      iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)param_2 >> 8),1),
                           (undefined4 *)(DelphiKnownData_00450b4b + 9));
      FUN_004031a0(iVar1);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(param_1 + 0x10) = param_1 + 0x49;
      uVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),param_1 + 0x49,0x10000);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
    }
    iVar1 = FUN_00450dd0((int *)(param_1 + 0x10),0);
    aiStack_14[0] = 0;
    aiStack_14[1] = 1;
    aiStack_14[2] = 0xfffffffd;
    aiStack_14[3] = 0xfffffffb;
    iVar1 = FUN_004503b0(iVar1,aiStack_14,3);
    if ((iVar1 == -5) || (iVar1 == -3)) {
      iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                           (undefined4 *)(DelphiKnownData_00450b4b + 9));
      FUN_004031a0(iVar1);
      param_2 = extraout_EDX_00;
    }
    else {
      param_2 = extraout_EDX;
      if (iVar1 == 1) {
        *(undefined1 *)(param_1 + 0x48) = 1;
      }
    }
  }
  return;
}


