
/* ==== FUN_00416d30 @ 00416d30 ==== 
 * signature: undefined __register FUN_00416d30(int * param_1)
 * body: 00416d30-00416d75
 */

void FUN_00416d30(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  pcStack_1c = thunk_FUN_00402ef4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(*param_1 + 0x40))();
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00416d7d;
  pcStack_28 = (code *)0x416d70;
  thunk_FUN_004146d7();
  pcStack_28 = (code *)0x416d75;
  FUN_0041ccb0();
  return;
}


