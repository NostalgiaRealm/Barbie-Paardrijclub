
/* ==== FUN_00460f78 @ 00460f78 ==== 
 * signature: undefined __register FUN_00460f78(void)
 * body: 00460f78-0046101c
 */

void FUN_00460f78(void)

{
  undefined1 *puVar1;
  int *in_FS_OFFSET;
  int in_stack_00000004;
  int iVar2;
  int iVar3;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_8 = 0;
  pcStack_38 = thunk_FUN_004030e8;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_3c;
  puVar1 = &stack0xfffffffc;
  if ((DAT_0047f087 & 4) != 0) {
    FUN_00403518(&local_8,DAT_0047f128);
    puVar1 = puStack_34;
  }
  puStack_34 = puVar1;
  iVar3 = 3;
  iVar2 = 0;
  FUN_004560a4(&local_1c);
  local_18 = local_1c;
  FUN_004560e0(&local_20);
  local_14 = local_20;
  local_10 = local_8;
  FUN_00460dac(&local_24);
  local_c = local_24;
  FUN_00457b44(*(int *)(in_stack_00000004 + -4),0x10,&local_18,iVar2,iVar3);
  *in_FS_OFFSET = iVar2;
  pcStack_3c = FUN_00461024;
  FUN_004034a4(&local_24,3);
  FUN_00403484(&local_8);
  return;
}


