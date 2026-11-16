
/* ==== FUN_00445d5a @ 00445d5a ==== 
 * signature: undefined __register FUN_00445d5a(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00445d5a-00445d5b
 */

void FUN_00445d5a(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  char *pcStack_1c;
  char cStack_15;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  pcStack_1c = (char *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x445d8f;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_00403518((int *)&pcStack_1c,*(int *)(param_2 + 0x18));
  puStack_38 = (undefined1 *)0x445d9c;
  iVar1 = FUN_004038e0("",pcStack_1c);
  puStack_38 = (undefined1 *)0x445dab;
  FUN_0040383c((int *)&pcStack_1c,1,iVar1);
  puStack_38 = (undefined1 *)0x445db8;
  iVar1 = FUN_004038e0("",pcStack_1c);
  puStack_38 = (undefined1 *)0x445dc7;
  FUN_0040383c((int *)&pcStack_1c,1,iVar1);
  puStack_38 = (undefined1 *)0x445dcf;
  iVar1 = FUN_004035f8((int)pcStack_1c);
  if (iVar1 < 2) {
    *in_FS_OFFSET = uStack_34;
    pcStack_2c = FUN_00445f06;
    pcStack_30 = (code *)0x445efe;
    FUN_00403484((int *)&pcStack_1c);
    return;
  }
  cStack_15 = *pcStack_1c;
  puStack_38 = (undefined1 *)0x445df5;
  FUN_0040383c((int *)&pcStack_1c,1,1);
  puStack_38 = (undefined1 *)0x445dfd;
  iVar1 = FUN_004035f8((int)pcStack_1c);
  uVar3 = *(int *)(param_4 + 0xc) - iVar1;
  if (*pcStack_1c == '\0') {
    uVar3 = uVar3 + 1;
  }
  puStack_38 = (undefined1 *)0x445e17;
  iStack_10 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  puStack_38 = (undefined1 *)0x445e22;
  iVar1 = FUN_004035f8((int)pcStack_1c);
  if (1 < iVar1) {
    iVar1 = iVar1 + -1;
    do {
      puStack_38 = (undefined1 *)0x445e34;
      FUN_00431134(iStack_10,0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  puStack_38 = (undefined1 *)0x445e3f;
  iVar1 = FUN_004035f8((int)pcStack_1c);
  if (1 < iVar1) {
    do {
      puStack_38 = (undefined1 *)0x445e4f;
      piVar2 = (int *)FUN_00444d98(param_4,uVar3);
      puStack_38 = (undefined1 *)0x445e5f;
      piVar2 = FUN_00441610(piVar2,pcStack_1c[iVar1 + -1] != '\0');
      puStack_38 = (undefined1 *)0x445e6e;
      FUN_0043123c(iStack_10,iVar1 - 2,piVar2);
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 1);
  }
  if (*pcStack_1c == '\0') {
    piStack_14 = (int *)0x0;
  }
  else {
    puStack_38 = (undefined1 *)0x445e86;
    piVar2 = (int *)FUN_00444d98(param_4,uVar3);
    puStack_38 = (undefined1 *)0x445e8d;
    piStack_14 = FUN_00441610(piVar2,1);
  }
  pcStack_3c = thunk_FUN_00402ef4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  piVar2 = piStack_14;
  puStack_38 = &stack0xfffffffc;
  FUN_0044065c(uStack_8,0,*(int *)(iStack_c + 8),piStack_14,iStack_10,cStack_15);
  *in_FS_OFFSET = piVar2;
  FUN_00445ed9();
  return;
}


