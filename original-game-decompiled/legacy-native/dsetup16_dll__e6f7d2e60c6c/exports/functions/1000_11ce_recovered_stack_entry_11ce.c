
/* ==== recovered_stack_entry_11ce @ 1000:11ce ==== 
 * signature: undefined recovered_stack_entry_11ce(void)
 * body: 1000:11ce-1000:11d4
 * note: MOV AX,-4; PUSH CS; CALL13aa into explicit far stack helper; identity inferred. Analyst recovery name; not an authored symbol.
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100011f0) */
/* MOV AX,-4; PUSH CS; CALL13aa into explicit far stack helper; identity inferred. Analyst recovery
   name; not an authored symbol. */

undefined2 recovered_stack_entry_11ce(void)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 in_CX;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  bool bVar4;
  uint in_stack_0000fff4;
  
                    /* MOV AX,-4; PUSH CS; CALL13aa into explicit far stack helper; identity
                       inferred */
  uVar2 = recovered_stack_far_13aa();
  if (unaff_DI != in_DX) {
    bVar4 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)(0x1020,in_CX,in_BX,uVar2);
    if ((bVar4) ||
       (*(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + uVar3, uVar3 < in_stack_0000fff4)) {
      uVar2 = FUN_1000_09f9();
      return uVar2;
    }
  }
  return in_BX;
}


