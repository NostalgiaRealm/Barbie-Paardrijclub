
/* ==== recovered_stack_near_138a @ 1000:138a ==== 
 * signature: undefined recovered_stack_near_138a(void)
 * body: 1000:138a-1000:13a9
 * note: Near dynamic stack allocation helper; SP adjustment and JMP BX. Analyst recovery name; not an authored symbol.
 */

/* Near dynamic stack allocation helper; SP adjustment and JMP BX. Analyst recovery name; not an
   authored symbol. */

void recovered_stack_near_138a(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
                    /* Near dynamic stack allocation helper; SP adjustment and JMP BX */
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) &&
     (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)&DAT_1020_000a <= uVar2)) {
    if (uVar2 < *(uint *)&DAT_1020_000c) {
      *(uint *)&DAT_1020_000c = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x100013a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1000_13ee();
  return;
}


