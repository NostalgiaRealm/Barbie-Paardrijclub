
/* ==== relocation_candidate_00300404 @ 00300404 ==== 
 * signature: undefined relocation_candidate_00300404(void)
 * body: 00300404-00300405;0030040a-0030043a;0030043f-0030045d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 relocation_candidate_00300404(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined8 uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  uVar5 = (*pcVar1)();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar5 < 0x400) {
    return 0x77;
  }
  iVar4 = *(int *)(unaff_ESI + 0x10);
  if ((2 < *(uint *)(iVar4 + 0xc)) && (_relocation_candidate_0010057a == 0x3390)) {
    _relocation_candidate_0010057a = -0x40f1;
                    /* VxD CALL device=000c service=0008; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    iVar4 = iVar3;
    DAT_00300400 = extraout_ECX;
    if (extraout_ECX < 0) {
      DAT_00300400 = -extraout_ECX;
    }
  }
  *(int *)(iVar4 + 0xc) = DAT_00300400;
  uVar2 = FUN_003001c1();
  return uVar2;
}


