
/* ==== FUN_00446445 @ 00446445 ==== 
 * signature: undefined __register FUN_00446445(int * param_1, undefined * param_2)
 * body: 00446445-00446447
 */

void FUN_00446445(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)0x44645c;
  puStack_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_0040c910(param_1,puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00446491;
  pcStack_1c = (code *)0x446489;
  FUN_00403484((int *)&puStack_8);
  return;
}


