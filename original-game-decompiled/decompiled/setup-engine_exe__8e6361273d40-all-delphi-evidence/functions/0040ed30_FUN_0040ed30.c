
/* ==== FUN_0040ed30 @ 0040ed30 ==== 
 * signature: undefined __register FUN_0040ed30(int param_1, int * param_2)
 * body: 0040ed30-0040eeea
 */

void FUN_0040ed30(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_20;
  int local_1c;
  byte local_15;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_1c = 0;
  local_20 = 0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x40ed5d;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040f00c(param_1,param_2,0);
  local_10 = (int *)0x0;
  pcStack_40 = thunk_FUN_00402ef4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x40ed7e;
  puStack_3c = &stack0xfffffffc;
  FUN_0040e618(local_8,&local_15,&local_14);
  if (local_c == (int *)0x0) {
    pcStack_48 = (code *)0x40ed8f;
    FUN_0040f030(local_8,&local_1c,extraout_ECX);
    pcStack_48 = (code *)0x40ed97;
    iVar2 = FUN_0040b264(local_1c);
    pcStack_48 = (code *)0x40ed9e;
    local_10 = (int *)(**(code **)(iVar2 + 0x24))(iVar2,1,0);
    pcStack_48 = (code *)0x40edac;
    FUN_0040f030(local_8,&local_1c,extraout_ECX_00);
    pcStack_48 = (code *)0x40edb7;
    (**(code **)(*local_10 + 0x18))(local_10,local_1c);
    uVar3 = extraout_ECX_01;
  }
  else {
    local_10 = local_c;
    pcStack_48 = (code *)0x40edca;
    FUN_0040f030(local_8,&local_1c,extraout_ECX);
    if ((*(byte *)(local_10 + 7) & 0x10) == 0) {
      pcStack_48 = (code *)0x40edeb;
      FUN_0040f030(local_8,&local_20,extraout_ECX_02);
      pcStack_48 = (code *)0x40edf6;
      FUN_0040ecc0(local_20,&local_1c);
      pcStack_48 = (code *)0x40ee01;
      (**(code **)(*local_10 + 0x18))(local_10,local_1c);
      uVar3 = extraout_ECX_04;
    }
    else {
      pcStack_48 = (code *)0x40edde;
      FUN_0040f030(local_8,&local_1c,extraout_ECX_02);
      uVar3 = extraout_ECX_03;
    }
  }
  *(int **)(local_8 + 0x18) = local_10;
  if (DAT_0047e560 == 0) {
    pcStack_48 = (code *)0x40ee2c;
    uVar3 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)local_8 >> 8),1),uVar3);
    *(undefined4 *)(local_8 + 0x30) = uVar3;
  }
  else {
    *(int *)(local_8 + 0x30) = DAT_0047e560;
  }
  pcStack_4c = thunk_FUN_004030e8;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  FUN_0040b8b8(*(int **)(local_8 + 0x30),*(undefined4 *)(local_8 + 0x18));
  *(undefined4 *)(local_8 + 0x24) = *(undefined4 *)(local_8 + 0x18);
  pbVar1 = (byte *)(*(int *)(local_8 + 0x18) + 0x1c);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)(*(int *)(local_8 + 0x18) + 0x1c);
  *pbVar1 = *pbVar1 | 2;
  (**(code **)(**(int **)(local_8 + 0x18) + 0x14))(*(int **)(local_8 + 0x18),local_8);
  pbVar1 = (byte *)(*(int *)(local_8 + 0x18) + 0x1c);
  *pbVar1 = *pbVar1 & 0xfd;
  if ((DAT_0047e560 == 0) && (iVar2 = *(int *)(*(int *)(local_8 + 0x30) + 8), -1 < iVar2 + -1)) {
    local_14 = 0;
    do {
      piVar4 = (int *)FUN_0040b954(*(undefined4 **)(local_8 + 0x30),local_14);
      (**(code **)(*piVar4 + 0xc))();
      local_14 = local_14 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_0040eef2;
  if (DAT_0047e560 == 0) {
    pcStack_4c = (code *)0x40eee2;
    TObject_Free(*(int **)(local_8 + 0x30));
  }
  *(undefined4 *)(local_8 + 0x30) = 0;
  return;
}


