
/* ==== FUN_00404b40 @ 00404b40 ==== 
 * signature: int __stdcall FUN_00404b40(void)
 * body: 00404b40-00404b49;00404b50-00404b7f
 */

int FUN_00404b40(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort unaff_BX;
  uint unaff_EBP;
  uint uVar10;
  uint unaff_ESI;
  uint uVar11;
  uint unaff_EDI;
  int in_stack_00000514;
  int in_stack_00000518;
  uint in_stack_00000530;
  uint in_stack_00000534;
  int in_stack_00000538;
  int in_stack_0000053c;
  
  while( true ) {
    unaff_BX = unaff_BX - 3;
    uVar9 = unaff_EBP & 7;
    unaff_EBP = unaff_EBP >> 3;
    piVar1 = &DAT_0040e3f8 + unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *(uint *)(&stack0x00000020 + *piVar1 * 4) = uVar9;
    if (unaff_EDI <= unaff_ESI) break;
    for (; (short)unaff_BX < 3; unaff_BX = unaff_BX + 0x10) {
      uVar9 = FUN_004037e0();
      unaff_EBP = unaff_EBP | (uVar9 & 0xffff) << ((byte)unaff_BX & 0x1f);
    }
  }
  for (; unaff_ESI < 0x13; unaff_ESI = unaff_ESI + 1) {
    *(undefined4 *)(&stack0x00000020 + (&DAT_0040e3f8)[unaff_ESI] * 4) = 0;
  }
  uVar5 = FUN_00403880((int *)&stack0x00000020,0x13,0x13,0,0,(int *)&stack0x00000514,
                       (uint *)&stack0x00000510);
  sVar4 = (short)uVar5;
  if (sVar4 != 0) {
    if (sVar4 == -4) {
      FUN_00403fd0(in_stack_00000514);
    }
    return (int)sVar4;
  }
  uVar8 = (uint)DAT_0040e452;
  uVar11 = 0;
  uVar9 = in_stack_0000053c + 0x102 + in_stack_00000538;
  if (uVar9 == 0) {
    FUN_00403fd0(in_stack_00000514);
    iVar7 = DAT_0040e468;
    DAT_0040f49c = unaff_EBP;
    DAT_0040f4a0 = unaff_BX;
    uVar5 = FUN_00403880((int *)&stack0x00000020,in_stack_00000534,0x101,0x40e3b8,0x40e378,
                         (int *)&stack0x00000514,(uint *)&stack0x00000510);
    iVar3 = DAT_0040e46c;
    sVar4 = (short)uVar5;
    if (sVar4 != 0) {
      if (sVar4 == -4) {
        FUN_00403fd0(in_stack_00000514);
      }
      return (int)sVar4;
    }
    uVar5 = FUN_00403880((int *)(&stack0x00000424 + in_stack_00000538 * 4),in_stack_00000530,0,
                         0x40e33c,0x40e300,(int *)&stack0x00000518,(uint *)&stack0x0000051c);
    sVar4 = (short)uVar5;
    if (sVar4 != 0) {
      if (sVar4 == -4) {
        FUN_00403fd0(in_stack_00000518);
      }
      FUN_00403fd0(in_stack_00000514);
      return (int)sVar4;
    }
    uVar5 = FUN_00404000(in_stack_00000514,in_stack_00000518,iVar7,iVar3);
    if ((short)uVar5 != 0) {
      return (int)(short)uVar5;
    }
    FUN_00403fd0(in_stack_00000514);
    FUN_00403fd0(in_stack_00000518);
    return 0;
  }
  uVar10 = 0;
  do {
    for (; unaff_BX < 7; unaff_BX = unaff_BX + 0x10) {
      uVar6 = FUN_004037e0();
      unaff_EBP = unaff_EBP | (uVar6 & 0xffff) << ((byte)unaff_BX & 0x1f);
    }
    iVar7 = in_stack_00000514 + (uVar8 & unaff_EBP) * 8;
    bVar2 = *(byte *)(iVar7 + 1);
    uVar6 = (uint)*(ushort *)(iVar7 + 4);
    unaff_BX = unaff_BX - bVar2;
    unaff_EBP = unaff_EBP >> (bVar2 & 0x1f);
    if (uVar6 < 0x10) {
      *(uint *)(&stack0x00000020 + uVar10 * 4) = uVar6;
      uVar10 = uVar10 + 1;
      uVar11 = uVar6;
    }
    else if (uVar6 == 0x10) {
      for (; (short)unaff_BX < 2; unaff_BX = unaff_BX + 0x10) {
        uVar6 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar6 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX - 2;
      uVar6 = unaff_EBP & 3;
      unaff_EBP = unaff_EBP >> 2;
      if (uVar9 < uVar10 + 3 + uVar6) {
        return -7;
      }
      iVar7 = uVar6 + 2;
      if (uVar6 != 0xfffffffd) {
        do {
          iVar7 = iVar7 + -1;
          *(uint *)(&stack0x00000020 + uVar10 * 4) = uVar11;
          uVar10 = uVar10 + 1;
        } while (iVar7 != -1);
      }
    }
    else if (uVar6 == 0x11) {
      for (; (short)unaff_BX < 3; unaff_BX = unaff_BX + 0x10) {
        uVar11 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar11 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX - 3;
      uVar11 = unaff_EBP & 7;
      unaff_EBP = unaff_EBP >> 3;
      if (uVar9 < uVar10 + 3 + uVar11) {
        return -7;
      }
      iVar7 = uVar11 + 2;
      if (uVar11 != 0xfffffffd) {
        do {
          iVar7 = iVar7 + -1;
          *(undefined4 *)(&stack0x00000020 + uVar10 * 4) = 0;
          uVar10 = uVar10 + 1;
        } while (iVar7 != -1);
      }
      uVar11 = 0;
    }
    else {
      for (; (short)unaff_BX < 7; unaff_BX = unaff_BX + 0x10) {
        uVar11 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar11 & 0xffff) << ((byte)unaff_BX & 0x1f);
      }
      unaff_BX = unaff_BX - 7;
      uVar11 = unaff_EBP & 0x7f;
      unaff_EBP = unaff_EBP >> 7;
      if (uVar9 < uVar10 + 0xb + uVar11) {
        return -7;
      }
      iVar7 = uVar11 + 10;
      if (uVar11 != 0xfffffff5) {
        do {
          iVar7 = iVar7 + -1;
          *(undefined4 *)(&stack0x00000020 + uVar10 * 4) = 0;
          uVar10 = uVar10 + 1;
        } while (iVar7 != -1);
      }
      uVar11 = 0;
    }
    if (uVar9 <= uVar10) {
      iVar7 = FUN_00404b20();
      return iVar7;
    }
  } while( true );
}


