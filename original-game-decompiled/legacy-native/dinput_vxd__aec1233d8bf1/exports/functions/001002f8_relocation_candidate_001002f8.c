
/* ==== relocation_candidate_001002f8 @ 001002f8 ==== 
 * signature: undefined relocation_candidate_001002f8(void)
 * body: 001002f8-00100301
 */

undefined8 __regparm3 relocation_candidate_001002f8(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 in_CF;
  undefined4 uStack_24;
  undefined4 auStack_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(param_1 + 0x34);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return CONCAT44(param_2,param_1);
  }
  puVar5 = &stack0xffffffe4;
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)();
  if (!(bool)in_CF) {
    uStack_24 = 0x30011b;
    relocation_candidate_003000ee();
    uStack_24 = *(undefined4 *)(iVar3 + 8);
    relocation_candidate_003000ee();
    puVar4 = &uStack_24;
    if (*(int *)(iVar3 + 0x30) != 0) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
      puVar4 = (undefined4 *)&stack0xffffffe0;
    }
    LOCK();
    *(undefined4 *)(iVar3 + 0x40) = 0;
    UNLOCK();
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    puVar5 = (undefined1 *)((int)puVar4 + 0xc);
  }
  return CONCAT44(*(undefined4 *)(puVar5 + 0x14),*(undefined4 *)(puVar5 + 0x1c));
}


