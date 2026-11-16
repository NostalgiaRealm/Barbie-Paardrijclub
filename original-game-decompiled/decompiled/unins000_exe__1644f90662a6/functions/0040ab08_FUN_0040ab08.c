
/* ==== FUN_0040ab08 @ 0040ab08 ==== 
 * signature: undefined __register FUN_0040ab08(void)
 * body: 0040ab08-0040ac0e
 */

void FUN_0040ab08(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int in_stack_00000004;
  uint local_10;
  uint local_c;
  uint local_8;
  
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
    FUN_00403f34(puVar1,&local_10,0xc,(uint *)0x0);
    FUN_0040264c();
    if ((~local_c == local_10) && ((int)local_10 < 0x1001)) {
      FUN_00404008(puVar1);
      iVar2 = FUN_0040264c();
      if (*(int *)(in_stack_00000004 + -0x1084) < (int)(iVar2 + local_10)) goto LAB_0040ab92;
    }
    else {
LAB_0040ab92:
      FUN_0040aaa8();
    }
    FUN_00403f34(puVar1,(LPVOID)(in_stack_00000004 + -0x1004),local_10,(uint *)0x0);
    FUN_0040264c();
    if (((*(byte *)(*(int *)(in_stack_00000004 + -0x11d0) + 0x19) & 2) == 0) &&
       (uVar3 = FUN_00407e60((byte *)(in_stack_00000004 + -0x1004),local_10), uVar3 != local_8)) {
      FUN_0040aaa8();
    }
    *(undefined4 *)(in_stack_00000004 + -0x11d4) = 0;
    *(uint *)(in_stack_00000004 + -0x1008) = local_10;
    iVar2 = *(int *)(in_stack_00000004 + -0x1008);
  } while( true );
}


