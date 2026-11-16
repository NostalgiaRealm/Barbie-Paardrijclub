
/* ==== TWriter.virtual_3 @ 0040f6d0 ==== 
 * signature: undefined __register TWriter.virtual_3(int param_1, int * param_2)
 * body: 0040f6d0-0040f8fa;0040f902-0040f92a
 * note: Independently verified entry; input bytes unchanged. Evidence: TWriter.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWriter.virtual_3 */

void TWriter_virtual_3(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 uVar4;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_158;
  code *pcStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  undefined *local_128;
  byte local_124 [259];
  byte local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  puStack_138 = &stack0xfffffffc;
  local_128 = (undefined *)0x0;
  pcStack_13c = thunk_FUN_004030e8;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puStack_144 = (undefined1 *)0x40f708;
  local_c = param_2;
  local_8 = param_1;
  TObject_ClassName(*param_2,local_124);
  puStack_144 = (undefined1 *)0x40f71b;
  iVar1 = FUN_004035f8(local_c[2]);
  if (*(int *)(local_8 + 0xc) - *(int *)(local_8 + 0x10) < (int)((uint)local_124[0] + iVar1 + 9)) {
    puStack_144 = (undefined1 *)0x40f73c;
    FUN_0040f570(local_8);
  }
  puStack_144 = (undefined1 *)0x40f744;
  local_10 = FUN_0040f44c(local_8);
  local_21 = *(int *)(local_8 + 0x1c) != 0;
  if ((*(int *)(local_8 + 0x2c) != 0) &&
     (*(int *)(local_8 + 0x30) < *(int *)(*(int *)(local_8 + 0x2c) + 8))) {
    if (*(int *)(local_8 + 0x1c) != 0) {
      puStack_144 = (undefined1 *)0x40f78b;
      iVar1 = FUN_0040b954(*(undefined4 **)(local_8 + 0x2c),*(int *)(local_8 + 0x30));
      if (iVar1 == *(int *)(local_8 + 0x1c)) goto LAB_0040f797;
    }
    local_21 = local_21 | 2;
  }
LAB_0040f797:
  puStack_144 = (undefined1 *)0x40f7a8;
  FUN_0040fae0(local_8,local_21,*(int *)(local_8 + 0x34));
  puStack_144 = (undefined1 *)0x40f7b8;
  TObject_ClassName(*local_c,local_124);
  puStack_144 = (undefined1 *)0x40f7c9;
  FUN_004035a4((int *)&local_128,local_124);
  puStack_144 = (undefined1 *)0x40f7d7;
  FUN_0041063c(local_8,local_128,extraout_ECX);
  puStack_144 = (undefined1 *)0x40f7e5;
  FUN_0041063c(local_8,(undefined *)local_c[2],extraout_ECX_00);
  puStack_144 = (undefined1 *)0x40f7ed;
  local_14 = FUN_0040f44c(local_8);
  if ((*(int *)(local_8 + 0x2c) != 0) &&
     (*(int *)(local_8 + 0x30) < *(int *)(*(int *)(local_8 + 0x2c) + 8))) {
    if (*(int *)(local_8 + 0x1c) != 0) {
      *(int *)(local_8 + 0x30) = *(int *)(local_8 + 0x30) + 1;
    }
    *(int *)(local_8 + 0x34) = *(int *)(local_8 + 0x34) + 1;
  }
  puStack_144 = (undefined1 *)0x40f825;
  FUN_0040fb24(local_8,local_c);
  puStack_144 = (undefined1 *)0x40f82d;
  FUN_0040fad8(local_8,extraout_EDX,extraout_ECX_01);
  local_18 = *(undefined4 *)(local_8 + 0x2c);
  local_1c = *(undefined4 *)(local_8 + 0x30);
  local_20 = *(undefined4 *)(local_8 + 0x34);
  pcStack_148 = thunk_FUN_004030e8;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  *(undefined4 *)(local_8 + 0x2c) = 0;
  *(undefined4 *)(local_8 + 0x30) = 0;
  uVar4 = 0;
  *(undefined4 *)(local_8 + 0x34) = 0;
  if (*(char *)(local_8 + 0x20) == '\0') {
    pcStack_154 = thunk_FUN_004030e8;
    uStack_158 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_158;
    uVar3 = extraout_ECX_02;
    puStack_150 = &stack0xfffffffc;
    puStack_144 = &stack0xfffffffc;
    if ((*(int **)(local_8 + 0x1c) != (int *)0x0) &&
       (puStack_150 = &stack0xfffffffc, puStack_144 = &stack0xfffffffc,
       uVar2 = FUN_00402c24(*(int **)(local_8 + 0x1c),0x40b058), uVar3 = extraout_ECX_03,
       uVar4 = extraout_EDX_00, (char)uVar2 != '\0')) {
      uVar4 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_03);
      *(undefined4 *)(local_8 + 0x2c) = uVar4;
      FUN_00402c84(*(int **)(local_8 + 0x1c),local_8,extraout_ECX_04);
      uVar3 = extraout_ECX_05;
      uVar4 = extraout_EDX_01;
    }
    FUN_00402c84(local_c,uVar4,uVar3);
    *in_FS_OFFSET = FUN_0040f694;
    TObject_Free(*(int **)(local_8 + 0x2c));
    return;
  }
  *in_FS_OFFSET = uStack_14c;
  *(undefined4 *)(local_8 + 0x2c) = local_18;
  *(undefined4 *)(local_8 + 0x30) = local_1c;
  *(undefined4 *)(local_8 + 0x34) = local_20;
  return;
}


