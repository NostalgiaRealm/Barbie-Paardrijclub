
/* ==== FUN_00402f04 @ 00402f04 ==== 
 * signature: undefined __register FUN_00402f04(void)
 * body: 00402f04-00402f32
 * note: Verified return/resumption semantics: original POP EDX at402f1f saves original call return; restores ESP/FS/EBP, calls402bac preserving EDX, JMP EDX at402f31 resumes original call fallthrough, same native helper semantics as engine403210
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* Verified return/resumption semantics: original POP EDX at402f1f saves original call return;
   restores ESP/FS/EBP, calls402bac preserving EDX, JMP EDX at402f31 resumes original call
   fallthrough, same native helper semantics as engine403210 */

void FUN_00402f04(void)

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
  TObject_Free((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x402f31;
  FUN_00402bac(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x00402f31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


