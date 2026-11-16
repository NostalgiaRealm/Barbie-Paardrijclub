
/* ==== FUN_0043ee9c @ 0043ee9c ==== 
 * signature: undefined4 __register FUN_0043ee9c(void)
 * body: 0043ee9c-0043eef1
 */

undefined4 FUN_0043ee9c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_00000004;
  int *local_10;
  int local_c;
  
  piVar1 = (int *)FUN_00444d98(in_stack_00000004,*(int *)(in_stack_00000004 + 0xc) - 1);
  FUN_00441570(piVar1,1,(int *)&local_10);
  if ((local_10 == (int *)0x0) || (*(char *)(local_c + 0xc) != '\f')) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_00444d78(in_stack_00000004,0xfffffffe);
    uVar2 = FUN_004358f4(local_10,local_c,iVar3);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar2;
}


