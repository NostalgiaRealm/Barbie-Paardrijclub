
/* ==== TBZDecompressor.virtual_1 @ 00459098 ==== 
 * signature: undefined __register TBZDecompressor.virtual_1(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00459098-0045916a
 * note: Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.virtual_1 */

void TBZDecompressor_virtual_1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int aiStack_18 [4];
  
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  while (0 < *(int *)(param_1 + 0x24)) {
    if (*(char *)(param_1 + 0x40) != '\0') {
      iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)param_2 >> 8),1),
                           (undefined4 *)(DelphiKnownData_0045916b + 9));
      FUN_004031a0(iVar1);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(param_1 + 0x10) = param_1 + 0x41;
      iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8),param_1 + 0x41,0x10000);
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 == 0) {
        iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                             (undefined4 *)(DelphiKnownData_0045916b + 9));
        FUN_004031a0(iVar1);
      }
    }
    iVar1 = (*DAT_0047ee78)();
    aiStack_18[0] = 0;
    aiStack_18[1] = 4;
    aiStack_18[2] = 0xfffffffc;
    aiStack_18[3] = 0xfffffffb;
    iVar1 = FUN_00458e64(iVar1,aiStack_18,3);
    if (iVar1 + 5U < 2) {
      iVar1 = FUN_00409288(0x4502ec,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                           (undefined4 *)(DelphiKnownData_0045916b + 9));
      FUN_004031a0(iVar1);
      param_2 = extraout_EDX_01;
    }
    else {
      param_2 = extraout_EDX_00;
      if (iVar1 + 5U == 9) {
        *(undefined1 *)(param_1 + 0x40) = 1;
      }
    }
  }
  return;
}


