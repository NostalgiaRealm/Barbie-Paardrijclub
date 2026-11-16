
/* ==== FUN_0040e658 @ 0040e658 ==== 
 * signature: undefined __register FUN_0040e658(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040e658-0040e734
 */

void FUN_0040e658(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  code *pcStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  int local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_130 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_134 = thunk_FUN_004030e8;
  pcStack_138 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_138;
  FUN_00403484(&local_8);
  uVar1 = FUN_00402c24(*(int **)(param_4 + -4),0x40b058);
  uVar2 = extraout_EDX;
  if ((char)uVar1 != '\0') {
    FUN_00403518(&local_8,*(int *)(*(int *)(param_4 + -4) + 8));
    uVar2 = extraout_EDX_00;
  }
  if (local_8 == 0) {
    TObject_ClassName(**(int **)(param_4 + -4),local_108);
    FUN_004035a4(&local_8,local_108);
    uVar2 = extraout_EDX_01;
  }
  local_120 = local_8;
  local_11c = 0xb;
  local_118 = *(undefined4 *)(param_4 + -8);
  local_114 = 0xb;
  local_110 = *(undefined4 *)(param_1 + 4);
  local_10c = 0xb;
  uVar1 = 2;
  uVar2 = FUN_004093a8(0x40a7c8,CONCAT31((int3)((uint)uVar2 >> 8),1),0xf019,2,&local_120);
  FUN_004031a0(uVar2);
  *in_FS_OFFSET = uVar1;
  pcStack_138 = FUN_0040e73c;
  FUN_00403484(&local_8);
  return;
}


