
/* ==== FUN_004420b4 @ 004420b4 ==== 
 * signature: undefined4 __register FUN_004420b4(void)
 * body: 004420b4-004420fa
 */

undefined4 FUN_004420b4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  undefined4 *local_10;
  int local_c;
  
  piVar1 = (int *)FUN_00444d98(in_stack_00000004,*(int *)(in_stack_00000004 + 0xc) - 1);
  FUN_00441570(piVar1,1,(int *)&local_10);
  if ((local_10 == (undefined4 *)0x0) ||
     ((*(char *)(local_c + 0xc) != '\x19' && (*(char *)(local_c + 0xc) != '\x1a')))) {
    uVar2 = 0;
  }
  else {
    *local_10 = 0;
    uVar2 = CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  return uVar2;
}


