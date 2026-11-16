
/* ==== FUN_0040b680 @ 0040b680 ==== 
 * signature: undefined __register FUN_0040b680(undefined4 * param_1, undefined4 param_2)
 * body: 0040b680-0040b6c8
 */

void FUN_0040b680(undefined4 *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 *local_8;
  
  puVar2 = &stack0xfffffffc;
  pcStack_14 = (code *)0x40b691;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040b568();
  pcStack_18 = thunk_FUN_004030e8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)TObject_ClassType(local_8);
  local_d = FUN_0040b5e8(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  FUN_0040b58c();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040b6d0;
  pcStack_18 = (code *)0x40b6c8;
  FUN_0040b5b8();
  return;
}


