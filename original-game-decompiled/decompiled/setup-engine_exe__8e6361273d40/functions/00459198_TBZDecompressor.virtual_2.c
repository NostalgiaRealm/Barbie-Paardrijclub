
/* ==== TBZDecompressor.virtual_2 @ 00459198 ==== 
 * signature: undefined __register TBZDecompressor.virtual_2(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00459198-004591df
 * note: Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.virtual_2 */

void TBZDecompressor_virtual_2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_18 [4];
  undefined4 uStack_8;
  
  *(int *)(param_1 + 0x10) = param_1 + 0x41;
  *(undefined4 *)(param_1 + 0x14) = 0;
  aiStack_18[3] = param_1 + 0x10;
  aiStack_18[2] = 0x4591b1;
  uStack_8 = param_3;
  (*DAT_0047ee7c)();
  *(undefined4 *)(param_1 + 0x10048) = *(undefined4 *)(param_1 + 0x10044);
  aiStack_18[2] = 0;
  aiStack_18[1] = 0;
  aiStack_18[0] = param_1 + 0x10;
  iVar1 = (*DAT_0047ee74)();
  aiStack_18[0] = 0;
  FUN_00458e64(iVar1,aiStack_18,0);
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}


