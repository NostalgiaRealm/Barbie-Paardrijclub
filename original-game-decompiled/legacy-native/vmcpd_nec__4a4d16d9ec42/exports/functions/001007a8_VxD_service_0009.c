
/* ==== VxD_service_0009 @ 001007a8 ==== 
 * signature: undefined VxD_service_0009(void)
 * body: 001007a8-001007c4;001007c9-00100825
 */

/* WARNING: Removing unreachable block (ram,0x001007ef) */
/* WARNING: Removing unreachable block (ram,0x001007f8) */
/* WARNING: Removing unreachable block (ram,0x00100806) */

void VxD_service_0009(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EDI;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  byte bVar7;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  bVar7 = 0;
  piVar4 = (int *)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
  bVar6 = false;
  if (*piVar4 == 0) {
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    puVar2 = (undefined4 *)(*pcVar1)();
    if (!bVar6) {
      puVar5 = puVar2;
      for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
      }
      *piVar4 = (int)(puVar2 + 1);
    }
  }
  else {
    relocation_candidate_00100280();
  }
  return;
}


