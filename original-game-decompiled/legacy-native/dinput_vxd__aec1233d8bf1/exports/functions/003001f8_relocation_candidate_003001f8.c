
/* ==== relocation_candidate_003001f8 @ 003001f8 ==== 
 * signature: undefined relocation_candidate_003001f8(void)
 * body: 003001f8-0030021a;0030021f-0030022f;00300234-0030024a
 */

undefined4 relocation_candidate_003001f8(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar2 = *(undefined4 **)(unaff_ESI + 0x10);
  pbVar3 = (byte *)*puVar2;
  if ((*pbVar3 & 2) != 0) {
    **(undefined4 **)(unaff_ESI + 0x18) = 0;
    return 0xaa;
  }
  LOCK();
  pbVar1 = pbVar3 + 0x3c;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  UNLOCK();
  relocation_candidate_003000ee(*(undefined4 *)pbVar1);
  iVar4 = puVar2[1];
  *(int *)(pbVar3 + 0x38) = iVar4;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar5 = (code *)swi(0x20);
  iVar6 = (*pcVar5)(1);
  if (iVar6 != 0) {
    *(int *)(pbVar3 + 0x3c) = iVar6;
                    /* VxD CALL device=0001 service=017d; four following bytes are inline operands,
                       not x86 instructions */
    pcVar5 = (code *)swi(0x20);
    (*pcVar5)(puVar2[2],iVar4 << 2);
    return 0;
  }
  return 8;
}


