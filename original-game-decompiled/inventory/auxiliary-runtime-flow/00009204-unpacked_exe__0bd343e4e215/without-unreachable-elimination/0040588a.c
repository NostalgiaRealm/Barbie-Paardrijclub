/* Supplemental reconstructed pseudocode for FUN_0040588a at 0040588a.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[0040588a, 004058b0] [004058e9, 0040591f] [0040595b, 00405a63]]
 */

void FUN_0040588a(byte param_1)

{
  ushort uVar1;
  uint3 uVar2;
  _union_2683 *p_Var3;
  byte bVar4;
  int iVar5;
  VARIANTARG *pVVar6;
  VARIANTARG *pVVar7;
  char cVar8;
  uint extraout_ECX;
  uint uVar9;
  uint uVar10;
  short sVar11;
  int unaff_EBP;
  VARIANTARG *unaff_ESI;
  byte *pbVar12;
  
  bVar4 = param_1 & 0xdf;
  uVar10 = (uint)bVar4;
  iVar5 = 1;
  uVar9 = *(uint *)(unaff_EBP + -8);
  if (*(uint *)(unaff_EBP + 8) < uVar9) goto LAB_004058eb;
  *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  unaff_ESI = (VARIANTARG *)(*(int *)(unaff_EBP + 0xc) + uVar9 * 8);
  pVVar6 = *(VARIANTARG **)&unaff_ESI->n1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)((int)&unaff_ESI->n1 + 4)) {
  case 0:
    while (cVar8 = (char)uVar10, cVar8 != 'D') {
      if (cVar8 == 'U') goto code_r0x00405920;
      if (cVar8 == 'X') {
        uVar9 = 0x10;
        goto LAB_00405925;
      }
switchD_004058aa_caseD_1:
      iVar5 = 0;
LAB_004058eb:
      pVVar6 = (VARIANTARG *)
               FUN_00405704(iVar5,*(undefined4 **)(unaff_EBP + -0x10),
                            *(int *)(unaff_EBP + -0x20) - (int)*(undefined4 **)(unaff_EBP + -0x10));
      uVar10 = extraout_ECX;
    }
    if ((int)pVVar6 < 0) {
      FUN_00405920(-(int)pVVar6);
      *(undefined1 *)((int)&unaff_ESI[-1].n1 + 0xf) = 0x2d;
      return;
    }
code_r0x00405920:
    uVar9 = 10;
    goto LAB_00405925;
  default:
    goto switchD_004058aa_caseD_1;
  case 2:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    return;
  case 3:
    uVar1 = 0;
    goto LAB_004059f4;
  case 4:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    uVar9 = (uint)*(byte *)&pVVar6->n1;
    goto LAB_004059aa;
  case 5:
    if (bVar4 != 0x50) goto switchD_004058aa_caseD_1;
    *(undefined4 *)(unaff_EBP + -0x1c) = 8;
    uVar9 = 0x10;
LAB_00405925:
    pbVar12 = (byte *)(unaff_EBP + -0x38);
    do {
      pVVar7 = (VARIANTARG *)((uint)pVVar6 / uVar9);
      cVar8 = (char)((uint)pVVar6 % uVar9);
      bVar4 = cVar8 + 0x30;
      if (0x39 < bVar4) {
        bVar4 = cVar8 + 0x37;
      }
      pbVar12 = pbVar12 + -1;
      *pbVar12 = bVar4;
      pVVar6 = pVVar7;
    } while (pVVar7 != (VARIANTARG *)0x0);
    uVar10 = (unaff_EBP + -0x38) - (int)pbVar12;
    uVar9 = *(uint *)(unaff_EBP + -0x1c);
    if (uVar9 < 0x10) {
      iVar5 = uVar9 - uVar10;
      if (uVar10 <= uVar9 && iVar5 != 0) {
        do {
          pbVar12 = pbVar12 + -1;
          *pbVar12 = 0x30;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      return;
    }
    return;
  case 6:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    iVar5 = *(int *)(unaff_EBP + -0x1c);
    if (iVar5 != 0) {
      do {
        if (iVar5 == 0) {
          return;
        }
        iVar5 = iVar5 + -1;
        p_Var3 = &pVVar6->n1;
        pVVar6 = (VARIANTARG *)((int)&pVVar6->n1 + 1);
      } while (*(char *)p_Var3 != '\0');
    }
    return;
  case 0xb:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    break;
  case 0xc:
    uVar1 = 1;
LAB_004059f4:
    uVar2 = (uint3)uVar1;
    sVar11 = uVar1 << 8;
    if ((bVar4 == 0x47) || (sVar11 = (short)CONCAT31(uVar2,1), bVar4 == 0x45)) {
      uVar10 = *(uint *)(unaff_EBP + -0x1c);
      uVar9 = 3;
      if (0x12 < uVar10) {
        uVar10 = 0xf;
      }
    }
    else {
      sVar11 = (short)CONCAT31(uVar2,2);
      if ((bVar4 != 0x46) && (sVar11 = (short)CONCAT31(uVar2,3), bVar4 != 0x4e)) {
        unaff_ESI = pVVar6;
        if (bVar4 != 0x4d) goto switchD_004058aa_caseD_1;
        sVar11 = (short)CONCAT31(uVar2,4);
      }
      uVar10 = 0x12;
      uVar9 = *(uint *)(unaff_EBP + -0x1c);
      if ((0x12 < uVar9) && (uVar9 = 2, bVar4 == 0x4d)) {
        uVar9 = (uint)DAT_0040e49c;
      }
    }
    FUN_0040666e((undefined1 *)(unaff_EBP + -0x48),pVVar6,(char)((ushort)sVar11 >> 8),uVar9,uVar10,
                 (byte)sVar11);
    return;
  case 0xd:
    if (bVar4 != 0x53) goto switchD_004058aa_caseD_1;
    if ((pVVar6->n1).n2.vt < 2) {
      return;
    }
    FUN_00405748((int *)(unaff_EBP + -0xc),pVVar6);
    pVVar6 = *(VARIANTARG **)(unaff_EBP + -0xc);
  }
  if (pVVar6 == (VARIANTARG *)0x0) {
    return;
  }
  uVar9 = *(uint *)((int)&pVVar6[-1].n1 + 0xc);
LAB_004059aa:
  if (*(uint *)(unaff_EBP + -0x1c) < uVar9) {
    return;
  }
  return;
}

