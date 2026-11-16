
/* ==== FUN_0040e3d8 @ 0040e3d8 ==== 
 * signature: undefined __register FUN_0040e3d8(int param_1, int * param_2, uint param_3)
 * body: 0040e3d8-0040e499
 */

void FUN_0040e3d8(int param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar6;
  uint extraout_ECX_05;
  int *extraout_EDX;
  int *piVar7;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int iVar8;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  piVar7 = param_2;
  while( true ) {
    puStack_20 = (undefined1 *)0x40e3fa;
    bVar3 = FUN_0040dca4(param_1,piVar7,param_3);
    if (bVar3) break;
    puStack_20 = (undefined1 *)0x40e3f2;
    FUN_0040e760(param_1,param_2);
    param_3 = extraout_ECX;
    piVar7 = extraout_EDX;
  }
  puStack_20 = (undefined1 *)0x40e406;
  FUN_0040e610(param_1,extraout_EDX_00,extraout_ECX_00);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  puStack_20 = (undefined1 *)0x40e423;
  uVar4 = FUN_00402c84(param_2,extraout_EDX_01,extraout_ECX_01);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar5 = FUN_00402c84(param_2,param_1,extraout_ECX_02);
  *(int *)(param_1 + 0x24) = iVar5;
  uVar6 = extraout_ECX_03;
  iVar8 = extraout_EDX_02;
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x18);
    iVar8 = param_1;
  }
  while( true ) {
    bVar3 = FUN_0040dca4(param_1,iVar8,uVar6);
    if (bVar3) break;
    FUN_0040e224(param_1,(int *)0x0);
    uVar6 = extraout_ECX_04;
    iVar8 = extraout_EDX_03;
  }
  FUN_0040e610(param_1,extraout_EDX_04,extraout_ECX_05);
  *in_FS_OFFSET = uStack_28;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}


