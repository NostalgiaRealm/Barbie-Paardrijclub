
/* ==== FUN_0045a330 @ 0045a330 ==== 
 * signature: undefined __register FUN_0045a330(undefined4 param_1, int param_2, undefined4 * param_3, undefined * param_4)
 * body: 0045a330-0045a3e8
 */

void FUN_0045a330(undefined4 param_1,int param_2,undefined4 *param_3,undefined *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  byte abStackY_10018 [61408];
  undefined4 uStackY_1038;
  undefined4 uStack_1030;
  code *pcStack_102c;
  undefined1 *puStack_1028;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_1028 = &stack0xfffffffc;
  iVar2 = 0x10;
  do {
    iVar1 = iVar2;
    iVar2 = iVar1 + -1;
  } while (iVar2 != 0);
  local_14 = *(uint *)(param_2 + 0x14);
  local_10 = *(int *)(param_2 + 0x18);
  local_18 = 0xffffffff;
  pcStack_102c = thunk_FUN_00402fb8;
  uStack_1030 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1030;
  local_c = param_3;
  local_8 = param_2;
  while( true ) {
    uVar3 = 0x10000;
    if ((local_10 == 0) && (local_14 < 0x10000)) {
      uVar3 = local_14;
    }
    if (uVar3 == 0) break;
    FUN_0045a070(iVar1,abStackY_10018,uVar3);
    FUN_00430d00(&local_14,uVar3);
    local_18 = FUN_00450940(local_18,abStackY_10018,uVar3);
    uStackY_1038 = 0x45a3d0;
    FUN_00404dc0(local_c,abStackY_10018,uVar3,(uint *)0x0);
    FUN_00402710();
    if (param_4 != (undefined *)0x0) {
      (*(code *)param_4)(uVar3);
    }
  }
  *in_FS_OFFSET = uStack_1030;
  FUN_0045a404(0,uStack_1030);
  return;
}


