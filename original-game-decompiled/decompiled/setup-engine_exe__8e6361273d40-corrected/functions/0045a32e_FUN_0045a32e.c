
/* ==== FUN_0045a32e @ 0045a32e ==== 
 * signature: undefined __register FUN_0045a32e(undefined4 param_1, int param_2, undefined4 * param_3, undefined * param_4)
 * body: 0045a32e-0045a32f
 */

void FUN_0045a32e(undefined4 param_1,int param_2,undefined4 *param_3,undefined *param_4)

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
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_1028 = &stack0xfffffffc;
  iVar2 = 0x10;
  do {
    iVar1 = iVar2;
    iVar2 = iVar1 + -1;
  } while (iVar2 != 0);
  uStack_14 = *(uint *)(param_2 + 0x14);
  iStack_10 = *(int *)(param_2 + 0x18);
  uStack_18 = 0xffffffff;
  pcStack_102c = thunk_FUN_00402fb8;
  uStack_1030 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1030;
  puStack_c = param_3;
  iStack_8 = param_2;
  while( true ) {
    uVar3 = 0x10000;
    if ((iStack_10 == 0) && (uStack_14 < 0x10000)) {
      uVar3 = uStack_14;
    }
    if (uVar3 == 0) break;
    FUN_0045a070(iVar1,abStackY_10018,uVar3);
    FUN_00430d00(&uStack_14,uVar3);
    uStack_18 = FUN_00450940(uStack_18,abStackY_10018,uVar3);
    uStackY_1038 = 0x45a3d0;
    FUN_00404dc0(puStack_c,abStackY_10018,uVar3,(uint *)0x0);
    FUN_00402710();
    if (param_4 != (undefined *)0x0) {
      (*(code *)param_4)(uVar3);
    }
  }
  *in_FS_OFFSET = uStack_1030;
  FUN_0045a404(0,uStack_1030);
  return;
}


