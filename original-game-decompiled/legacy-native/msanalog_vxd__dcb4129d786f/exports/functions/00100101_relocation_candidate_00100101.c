
/* ==== relocation_candidate_00100101 @ 00100101 ==== 
 * signature: undefined relocation_candidate_00100101(void)
 * body: 00100101-00100117
 */

void __regparm1 relocation_candidate_00100101(uint param_1)

{
  undefined1 uVar1;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
  do {
    unaff_EDI = unaff_EDI + -1;
    if (unaff_EDI < 0) {
      return;
    }
    uVar1 = in(in_stack_000000a0);
    param_1 = CONCAT31((int3)(param_1 >> 8),uVar1) & unaff_ESI;
    *(int *)(unaff_EBP + param_1 * 4) = unaff_EDI;
  } while (param_1 != 0);
  return;
}


