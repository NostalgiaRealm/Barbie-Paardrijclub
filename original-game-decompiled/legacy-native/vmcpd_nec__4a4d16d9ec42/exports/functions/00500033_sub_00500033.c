
/* ==== sub_00500033 @ 00500033 ==== 
 * signature: undefined sub_00500033(void)
 * body: 00500033-00500072
 */

ushort sub_00500033(void)

{
  undefined2 *puVar1;
  char *pcVar2;
  ushort *puVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  byte bVar10;
  ushort uVar9;
  undefined2 unaff_SP;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = (undefined2 *)segment(in_DS,0x21);
  *puVar1 = 0x5a5a;
  puVar1 = (undefined2 *)segment(in_DS,0x21);
  *puVar1 = 0;
  pcVar2 = (char *)segment(in_DS,0x21);
  if (*pcVar2 == '\0') {
    puVar1 = (undefined2 *)segment(in_DS,0x21);
    *puVar1 = 0x37f;
    puVar3 = (ushort *)segment(in_DS,0x21);
    if ((*puVar3 & 0x103f) == 0x3f) {
      pdVar4 = (double *)segment(in_DS,0x23);
      pdVar5 = (double *)segment(in_DS,0x2b);
      pdVar6 = (double *)segment(in_DS,0x2b);
      pdVar7 = (double *)segment(in_DS,0x23);
      dVar8 = *pdVar7 - (*pdVar4 / *pdVar5) * *pdVar6;
      bVar10 = 1.0 < dVar8 | (byte)((ushort)((ushort)NAN(dVar8) << 10) >> 8) |
               (byte)((ushort)((ushort)(dVar8 == 1.0) << 0xe) >> 8);
      uVar9 = CONCAT11(bVar10,3);
      if (1.0 < dVar8) {
        uVar9 = CONCAT11(bVar10,3) | 8;
      }
      goto LAB_0050006e;
    }
  }
  uVar9 = 0;
LAB_0050006e:
  puVar1 = (undefined2 *)segment(in_SS,unaff_SP);
  segment(in_CS,*puVar1);
  return uVar9;
}


