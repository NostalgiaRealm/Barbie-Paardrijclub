
/* ==== VxD_service_0009 @ 00100734 ==== 
 * signature: undefined VxD_service_0009(void)
 * body: 00100734-00100750;00100755-001007b1
 */

/* WARNING: Removing unreachable block (ram,0x0010077b) */
/* WARNING: Removing unreachable block (ram,0x00100784) */
/* WARNING: Removing unreachable block (ram,0x00100792) */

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
  piVar4 = (int *)(unaff_EDI + BYTE_ARRAY_00100834._12_4_);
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


