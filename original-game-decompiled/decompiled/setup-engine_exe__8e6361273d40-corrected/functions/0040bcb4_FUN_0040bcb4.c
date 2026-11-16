
/* ==== FUN_0040bcb4 @ 0040bcb4 ==== 
 * signature: undefined __register FUN_0040bcb4(int * param_1, int * param_2)
 * body: 0040bcb4-0040bd69
 */

void FUN_0040bcb4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_12c = thunk_FUN_004030e8;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_00403518(&local_8,0x40bd80);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    TObject_ClassName(*param_2,local_108);
    FUN_004035a4(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  TObject_ClassName(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  uVar2 = 1;
  uVar1 = FUN_004093a8(0x406aec,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf000,1,&local_118);
  FUN_004031a0(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_0040bd71;
  FUN_00403484(&local_8);
  return;
}


