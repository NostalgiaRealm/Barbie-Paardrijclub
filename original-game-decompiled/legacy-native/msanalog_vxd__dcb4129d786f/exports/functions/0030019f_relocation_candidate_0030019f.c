
/* ==== relocation_candidate_0030019f @ 0030019f ==== 
 * signature: undefined relocation_candidate_0030019f(void)
 * body: 0030019f-00300296
 */

uint relocation_candidate_0030019f(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint3 uVar6;
  uint uVar7;
  uint3 uVar8;
  uint uVar9;
  int unaff_EBP;
  byte unaff_SI;
  int unaff_EDI;
  int iVar10;
  bool bVar11;
  undefined2 in_stack_000000a0;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  out(0x43,0);
  uVar3 = in(0x40);
  uVar4 = in(0x40);
  local_c = (uint)unaff_SI << 0x18 | DAT_00400010;
  local_8 = local_c;
  uVar8 = (uint3)CONCAT11(uVar4,uVar3);
  do {
    while( true ) {
      uVar2 = local_8;
      uVar1 = local_c;
      local_8 = local_c;
      out(0x43,0);
      uVar3 = in(0x40);
      uVar4 = in(0x40);
      uVar6 = (uint3)CONCAT11(uVar4,uVar3);
      bVar5 = in(in_stack_000000a0);
      bVar5 = bVar5 & unaff_SI;
      local_c = CONCAT13(bVar5,uVar8 - uVar6);
      uVar7 = (uint3)(uVar8 - uVar6) & 0x3ff;
      uVar9 = uVar1 & 0x3ff;
      local_8._3_1_ = (byte)(uVar1 >> 0x18);
      local_8 = uVar1;
      uVar8 = uVar6;
      if ((uVar9 <= DAT_00400008) || (uVar7 <= DAT_00400008)) break;
      iVar10 = unaff_EDI + uVar9;
      uVar9 = (uVar9 + uVar7 & 0x3ff) >> 1;
      if (DAT_00400008 < uVar9) {
        uVar9 = DAT_00400010;
      }
      *(int *)(unaff_EBP + 0x40 + (uVar2 >> 0x18) * 4) = iVar10;
      iVar10 = iVar10 - uVar9;
      *(int *)(unaff_EBP + 0x40 + (uint)local_8._3_1_ * 4) = iVar10;
      *(int *)(unaff_EBP + (uint)local_8._3_1_ * 4) = iVar10;
      unaff_EDI = iVar10 - uVar9;
      if (unaff_EDI < 0) goto LAB_0030028d;
      uVar9 = (uint)local_8._3_1_;
      *(int *)(unaff_EBP + (uint)bVar5 * 4) = unaff_EDI;
      bVar11 = local_8._3_1_ == 0;
      if (bVar11) goto LAB_0030028d;
    }
    unaff_EDI = unaff_EDI - uVar9;
    if (unaff_EDI < 0) break;
    uVar9 = (uint)local_8._3_1_;
    *(int *)(unaff_EBP + 0x40 + (uint)bVar5 * 4) = unaff_EDI;
    *(int *)(unaff_EBP + uVar9 * 4) = unaff_EDI;
    bVar11 = local_8._3_1_ != 0;
  } while (bVar11);
LAB_0030028d:
  return uVar9 & 0xff;
}


