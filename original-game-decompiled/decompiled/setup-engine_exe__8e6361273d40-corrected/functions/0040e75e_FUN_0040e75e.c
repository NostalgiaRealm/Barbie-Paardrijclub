
/* ==== FUN_0040e75e @ 0040e75e ==== 
 * signature: undefined __register FUN_0040e75e(char * param_1, int * param_2)
 * body: 0040e75e-0040e75f
 */

void FUN_0040e75e(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int *piStack_18;
  int *piStack_14;
  int iStack_c;
  int *piStack_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  iStack_c = 0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_38 = &DAT_0040e8d6;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x40e79b;
  piStack_8 = param_2;
  FUN_0040f030((int)param_1,&iStack_c,0);
  puStack_44 = &DAT_0040e8af;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  iVar6 = 1;
  puStack_40 = &stack0xfffffffc;
  iVar1 = FUN_004035f8(iStack_c);
  piStack_14 = piStack_8;
  param_1[0x4c] = '\x01';
  iVar2 = iVar6;
  while( true ) {
    for (; (iVar6 <= iVar1 && (*(char *)(iStack_c + -1 + iVar6) != '.')); iVar6 = iVar6 + 1) {
    }
    FUN_004037fc(iStack_c,iVar2,iVar6 - iVar2,(int *)(param_1 + 0x50));
    if (iVar1 < iVar6) break;
    iVar2 = TObject_ClassInfo(*piStack_14);
    puVar3 = (undefined4 *)FUN_0040a128(iVar2,*(undefined1 **)(param_1 + 0x50));
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0040de38((int)param_1,extraout_EDX,extraout_ECX);
    }
    piStack_18 = (int *)0x0;
    if (*(char *)*puVar3 == '\a') {
      piStack_18 = (int *)FUN_0040a214(piStack_14,puVar3);
    }
    uVar4 = FUN_00402c24(piStack_18,0x40aa5c);
    if ((char)uVar4 == '\0') {
      FUN_0040e744(uVar4,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    }
    piStack_14 = piStack_18;
    iVar6 = iVar6 + 1;
    iVar2 = iVar6;
  }
  iVar2 = TObject_ClassInfo(*piStack_14);
  piVar5 = (int *)FUN_0040a128(iVar2,*(undefined1 **)(param_1 + 0x50));
  if (piVar5 == (int *)0x0) {
    param_1[0x4c] = '\0';
    (**(code **)(*piStack_14 + 4))(piStack_14,param_1);
    param_1[0x4c] = '\x01';
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_0040de38((int)param_1,extraout_EDX_01,extraout_ECX_01);
    }
  }
  else {
    FUN_0040ea83(param_1,piStack_14,piVar5);
  }
  *in_FS_OFFSET = uStack_48;
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040e928;
  pcStack_2c = (code *)0x40e920;
  FUN_00403484(&iStack_c);
  return;
}


