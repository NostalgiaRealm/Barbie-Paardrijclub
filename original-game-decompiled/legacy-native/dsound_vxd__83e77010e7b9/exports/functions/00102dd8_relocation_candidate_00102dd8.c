
/* ==== relocation_candidate_00102dd8 @ 00102dd8 ==== 
 * signature: undefined relocation_candidate_00102dd8(void)
 * body: 00102dd8-00102e63;00102e68-00102e7c;00102e81-00102ea0
 */

/* WARNING: Removing unreachable block (ram,0x00102e2d) */
/* WARNING: Removing unreachable block (ram,0x00102e26) */
/* WARNING: Removing unreachable block (ram,0x00102e47) */
/* WARNING: Removing unreachable block (ram,0x00102e5a) */
/* WARNING: Removing unreachable block (ram,0x00102e62) */

void __regparm3 relocation_candidate_00102dd8(uint param_1)

{
  int unaff_EBX;
  
                    /* WARNING: Read-only address (ram,0x00100898) is written */
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_0010029c._1524_4_ = unaff_EBX + -1;
  BYTE_ARRAY_0010029c._1528_4_ = BYTE_ARRAY_0010029c._1524_4_ * 0x78 + 0x1003b8;
                    /* WARNING: Read-only address (ram,0x00100894) is written */
                    /* WARNING: Read-only address (ram,0x00100890) is written */
  BYTE_ARRAY_0010029c._1532_4_ = param_1;
  if ((param_1 & 0x155554) != 0) {
    BYTE_ARRAY_0010029c[0x5e8] = 0;
    BYTE_ARRAY_0010029c[0x5e9] = 0;
    BYTE_ARRAY_0010029c[0x5ea] = 0;
    BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
    sub_00102ea4();
  }
                    /* WARNING: Read-only address (ram,0x00100884) is written */
                    /* WARNING: Read-only address (ram,0x00100888) is written */
                    /* WARNING: Read-only address (ram,0x00100890) is written */
                    /* WARNING: Read-only address (ram,0x00100894) is written */
                    /* WARNING: Read-only address (ram,0x00100898) is written */
                    /* WARNING: Read-only address (ram,0x0010089c) is written */
  return;
}


