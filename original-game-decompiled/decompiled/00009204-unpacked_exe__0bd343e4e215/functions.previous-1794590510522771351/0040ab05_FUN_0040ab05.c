
/* ==== FUN_0040ab05 @ 0040ab05 ==== 
 * signature: undefined FUN_0040ab05(void)
 * body: 0040ab05-0040ab07
 */

void FUN_0040ab05(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int in_stack_00000004;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  puVar1 = *(undefined4 **)(in_stack_00000004 + -0x100c);
  iVar2 = *(int *)(in_stack_00000004 + -0x1008);
  do {
    if (iVar2 != 0) {
      return;
    }
    FUN_00404008(puVar1);
    iVar2 = FUN_0040264c();
    if (*(int *)(in_stack_00000004 + -0x1084) < iVar2 + 0xc) {
      FUN_0040aaa8();
    }
    FUN_00403f34(puVar1,&uStack_10,0xc,(uint *)0x0);
    FUN_0040264c();
    if ((~uStack_c == uStack_10) && ((int)uStack_10 < 0x1001)) {
      FUN_00404008(puVar1);
      iVar2 = FUN_0040264c();
      if (*(int *)(in_stack_00000004 + -0x1084) < (int)(iVar2 + uStack_10)) goto LAB_0040ab92;
    }
    else {
LAB_0040ab92:
      FUN_0040aaa8();
    }
    FUN_00403f34(puVar1,(LPVOID)(in_stack_00000004 + -0x1004),uStack_10,(uint *)0x0);
    FUN_0040264c();
    if (((*(byte *)(*(int *)(in_stack_00000004 + -0x11d0) + 0x19) & 2) == 0) &&
       (uVar3 = FUN_00407e60((byte *)(in_stack_00000004 + -0x1004),uStack_10), uVar3 != uStack_8)) {
      FUN_0040aaa8();
    }
    *(undefined4 *)(in_stack_00000004 + -0x11d4) = 0;
    *(uint *)(in_stack_00000004 + -0x1008) = uStack_10;
    iVar2 = *(int *)(in_stack_00000004 + -0x1008);
  } while( true );
}


