
/* ==== FUN_00402f01 @ 00402f01 ==== 
 * signature: undefined FUN_00402f01(void)
 * body: 00402f01-00402f03
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00402f01(void)

{
  int *piVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *in_FS_OFFSET;
  ULONG_PTR in_stack_00000000;
  undefined4 *in_stack_00000030;
  
  piVar2 = FUN_00403134();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  FUN_00402904((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x402f31;
  FUN_00402bac(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x00402f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


