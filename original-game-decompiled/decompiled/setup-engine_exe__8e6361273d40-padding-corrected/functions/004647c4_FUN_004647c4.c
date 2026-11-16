
/* ==== FUN_004647c4 @ 004647c4 ==== 
 * signature: undefined __register FUN_004647c4(LPCSTR param_1, char param_2)
 * body: 004647c4-0046480b
 */

void FUN_004647c4(LPCSTR param_1,char param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  pcStack_2c = thunk_FUN_004030e8;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  pcStack_38 = thunk_FUN_00402fb8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_00456844(param_1,param_2);
  *in_FS_OFFSET = uStack_3c;
  FUN_0046487d();
  return;
}


