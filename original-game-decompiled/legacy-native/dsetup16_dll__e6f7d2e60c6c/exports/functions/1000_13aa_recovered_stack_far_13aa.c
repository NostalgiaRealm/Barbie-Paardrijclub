
/* ==== recovered_stack_far_13aa @ 1000:13aa ==== 
 * signature: undefined __cdecl16far recovered_stack_far_13aa(void)
 * body: 1000:13aa-1000:13e3
 * note: Far dynamic stack allocation helper; restores CS/IP and RETF. Analyst recovery name; not an authored symbol.
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* Far dynamic stack allocation helper; restores CS/IP and RETF. Analyst recovery name; not an
   authored symbol. */

void __cdecl16far recovered_stack_far_13aa(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
                    /* Far dynamic stack allocation helper; restores CS/IP and RETF */
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0004) &&
     (uVar2 = -((int)puVar1 - (int)&stack0x0004), *(uint *)&DAT_1020_000a <= uVar2)) {
    if (uVar2 < *(uint *)&DAT_1020_000c) {
      *(uint *)&DAT_1020_000c = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1000_12c8();
  if (*(int *)0x112 != -1) {
                    /* WARNING: Could not recover jumptable at 0x100013da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)0x112)();
    return;
  }
  FUN_1000_13ee();
  return;
}


