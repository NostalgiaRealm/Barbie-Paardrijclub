
/* ==== FUN_0043ee9a @ 0043ee9a ==== 
 * signature: undefined4 __register FUN_0043ee9a(void)
 * body: 0043ee9a-0043ee9b
 */

undefined4 FUN_0043ee9a(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_00000004;
  int *piStack_10;
  int iStack_c;
  
  piVar1 = (int *)FUN_00444d98(in_stack_00000004,*(int *)(in_stack_00000004 + 0xc) - 1);
  FUN_00441570(piVar1,1,(int *)&piStack_10);
  if ((piStack_10 == (int *)0x0) || (*(char *)(iStack_c + 0xc) != '\f')) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_00444d78(in_stack_00000004,0xfffffffe);
    uVar2 = FUN_004358f4(piStack_10,iStack_c,iVar3);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar2;
}


