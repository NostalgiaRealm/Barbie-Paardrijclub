
/* ==== FUN_004603ea @ 004603ea ==== 
 * signature: undefined __register FUN_004603ea(void)
 * body: 004603ea-00460418
 */

void FUN_004603ea(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(unaff_EBP + -0xc);
  uVar1 = FUN_004035f8(*(int *)(unaff_EBP + -0xc));
  FUN_00430df0(DAT_0047eed0,DAT_0047eed4,0x700,uVar1,uVar2);
  *in_FS_OFFSET = in_stack_00000000;
  *in_FS_OFFSET = in_stack_0000000c;
  FUN_004605ab();
  return;
}


