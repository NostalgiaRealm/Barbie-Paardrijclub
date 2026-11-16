
/* ==== FUN_00403210 @ 00403210 ==== 
 * signature: undefined __register FUN_00403210(void)
 * body: 00403210-0040323e
 * note: Verified return/resumption semantics: inventory/delphi-engine-evidence/returning-helper-403210.json; POPEDX40322b saves originalcallreturn; restoration endsJMPEDX40323d; helper402eb8 preservesEDXonnormalreturn
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* Verified return/resumption semantics:
   inventory/delphi-engine-evidence/returning-helper-403210.json; POPEDX40322b saves
   originalcallreturn; restoration endsJMPEDX40323d; helper402eb8 preservesEDXonnormalreturn */

void FUN_00403210(void)

{
  int *piVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *in_FS_OFFSET;
  ULONG_PTR in_stack_00000000;
  undefined4 *in_stack_00000030;
  
  piVar2 = FUN_00403440();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  TObject_Free((int *)piVar1[2]);
  *in_FS_OFFSET = *in_stack_00000030;
  in_stack_00000030[2] = 0x40323d;
  FUN_00402eb8(in_stack_00000030[1],in_stack_00000000);
                    /* WARNING: Could not recover jumptable at 0x0040323d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


