
/* ==== FUN_004588e9 @ 004588e9 ==== 
 * signature: undefined __register FUN_004588e9(void)
 * body: 004588e9-004588eb
 */

void FUN_004588e9(void)

{
  int in_stack_00000004;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (*(int *)(in_stack_00000004 + -0x1004) != 0) {
    uStack_10 = *(uint *)(in_stack_00000004 + -0x1004);
    uStack_c = ~uStack_10;
    uStack_8 = FUN_00450990((byte *)(in_stack_00000004 + -0x1000),
                            *(int *)(in_stack_00000004 + -0x1004));
    FUN_00404dc0((undefined4 *)(in_stack_00000004 + -0x1150),&uStack_10,0xc,(uint *)0x0);
    FUN_00402710();
    FUN_00404dc0((undefined4 *)(in_stack_00000004 + -0x1150),(LPCVOID)(in_stack_00000004 + -0x1000),
                 *(uint *)(in_stack_00000004 + -0x1004),(uint *)0x0);
    FUN_00402710();
    *(undefined4 *)(in_stack_00000004 + -0x1004) = 0;
  }
  return;
}


