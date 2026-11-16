
/* ==== FUN_004588ec @ 004588ec ==== 
 * signature: undefined __register FUN_004588ec(void)
 * body: 004588ec-00458978
 */

void FUN_004588ec(void)

{
  int in_stack_00000004;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(in_stack_00000004 + -0x1004) != 0) {
    local_10 = *(uint *)(in_stack_00000004 + -0x1004);
    local_c = ~local_10;
    local_8 = FUN_00450990((byte *)(in_stack_00000004 + -0x1000),
                           *(int *)(in_stack_00000004 + -0x1004));
    FUN_00404dc0((undefined4 *)(in_stack_00000004 + -0x1150),&local_10,0xc,(uint *)0x0);
    FUN_00402710();
    FUN_00404dc0((undefined4 *)(in_stack_00000004 + -0x1150),(LPCVOID)(in_stack_00000004 + -0x1000),
                 *(uint *)(in_stack_00000004 + -0x1004),(uint *)0x0);
    FUN_00402710();
    *(undefined4 *)(in_stack_00000004 + -0x1004) = 0;
  }
  return;
}


