
/* ==== sub_00306450 @ 00306450 ==== 
 * signature: undefined sub_00306450(void)
 * body: 00306450-00306479
 */

void sub_00306450(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  undefined4 auStack_14 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  auStack_14[3] = DAT_00400500;
  piVar2 = (int *)relocation_candidate_002000a4();
  puVar1 = auStack_14 + 3;
  while ((piVar2 != (int *)0x0 && (*piVar2 != unaff_retaddr))) {
    *(int **)((int)puVar1 + -4) = piVar2;
    *(undefined4 *)((int)puVar1 + -8) = DAT_00400500;
    *(undefined4 *)((int)puVar1 + -0xc) = 0x306474;
    piVar2 = (int *)relocation_candidate_00200094();
    puVar1 = (undefined4 *)((int)puVar1 + -8);
  }
  return;
}


