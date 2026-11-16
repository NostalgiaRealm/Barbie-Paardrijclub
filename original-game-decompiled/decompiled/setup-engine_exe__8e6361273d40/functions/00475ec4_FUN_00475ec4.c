
/* ==== FUN_00475ec4 @ 00475ec4 ==== 
 * signature: undefined __register FUN_00475ec4(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00475ec4-00476019
 */

void FUN_00475ec4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined4 in_stack_ffffffb0;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  LPCSTR local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  uint uStack_8;
  
  puStack_30 = &stack0xfffffffc;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  local_20 = (LPCSTR)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar6 = iVar1 - 1;
  bVar7 = uVar6 == 0;
  uStack_8 = 0x1000000;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047602d + 0xb));
  if (bVar7) {
    FUN_00444dd4(param_4,iVar1 - 5,(int *)&local_c);
    puVar10 = local_c;
    FUN_00444dd4(param_4,iVar1 - 6,(int *)&local_10);
    puVar9 = local_10;
    FUN_00444dd4(param_4,iVar1 - 7,(int *)&local_14);
    puVar8 = local_14;
    uVar4 = FUN_00444d78(param_4,iVar1 - 8);
    uVar5 = FUN_00444d78(param_4,iVar1 - 9);
    in_stack_ffffffb0 = 0;
    FUN_00444dd4(param_4,iVar1 - 4,(int *)&local_18);
    puVar3 = local_18;
    FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_1c);
    puVar2 = local_1c;
    FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_20);
    uVar4 = FUN_004572cc(local_20,puVar2,puVar3,(short)in_stack_ffffffb0,uVar5,uVar4,puVar8,puVar9,
                         puVar10);
    FUN_00444ec4(param_4,uVar6,uVar4);
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047602d + 0x23));
    if (bVar7) {
      FUN_00444dd4(param_4,uVar6,(int *)&local_c);
      FUN_00457478(local_c);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_0047602d + 0x3f));
      if (bVar7) {
        FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_c);
        uVar4 = FUN_00457630(local_c);
        FUN_00444ec4(param_4,uVar6,uVar4);
      }
      else {
        uStack_8 = uStack_8 & 0xffffff;
      }
    }
  }
  *in_FS_OFFSET = in_stack_ffffffb0;
  FUN_004034a4((int *)&local_20,6);
  return;
}


