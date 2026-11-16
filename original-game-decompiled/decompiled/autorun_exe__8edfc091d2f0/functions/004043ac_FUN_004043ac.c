
/* ==== FUN_004043ac @ 004043ac ==== 
 * signature: undefined4 __fastcall FUN_004043ac(undefined4 param_1, int param_2)
 * body: 004043ac-004043b9;004043c0-00404418;00404420-00404459
 */

undefined4 __fastcall FUN_004043ac(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  short unaff_BX;
  uint uVar6;
  uint uVar7;
  uint unaff_EBP;
  byte *pbVar8;
  byte *unaff_EDI;
  uint uStack00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  short sStack0000001c;
  uint uStack00000028;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  
  do {
    iVar4 = (int)unaff_BX;
    while( true ) {
      uVar7 = unaff_EBP >> ((byte)param_2 & 0x1f);
      uStack00000008 =
           (*(ushort *)(&DAT_0040e444 + param_2 * 2) & unaff_EBP) + (uint)*(ushort *)(unaff_EDI + 4)
      ;
      uStack00000028 = uVar7;
      for (sVar1 = (short)iVar4 - (short)param_2; sVar1 < in_stack_00000054; sVar1 = sVar1 + 0x10) {
        uVar2 = FUN_004037e0();
        uVar7 = uVar7 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
      }
      pbVar8 = (byte *)(in_stack_0000004c + (uVar7 & in_stack_00000010) * 8);
      uVar5 = (ushort)*pbVar8;
      uStack00000028 = uVar7;
      sStack0000001c = sVar1;
      if (0x10 < *pbVar8) {
        do {
          if (uVar5 == 99) {
            return 0xfffffff8;
          }
          uVar7 = uVar7 >> (pbVar8[1] & 0x1f);
          for (sVar1 = sVar1 - (ushort)pbVar8[1]; (int)sVar1 < (int)(short)(uVar5 - 0x10);
              sVar1 = sVar1 + 0x10) {
            uVar2 = FUN_004037e0();
            uVar7 = uVar7 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
          }
          pbVar8 = (byte *)(*(int *)(pbVar8 + 4) +
                           (*(ushort *)(&DAT_0040e444 + (short)(uVar5 - 0x10) * 2) & uVar7) * 8);
          uVar5 = (ushort)*pbVar8;
          sStack0000001c = sVar1;
        } while (0x10 < uVar5);
      }
      uStack00000028 = uVar7;
      uVar7 = uStack00000028 >> (pbVar8[1] & 0x1f);
      uVar2 = uStack00000008;
      for (sVar1 = sStack0000001c - (ushort)pbVar8[1]; (int)sVar1 < (int)(short)uVar5;
          sVar1 = sVar1 + 0x10) {
        uStack00000008 = uVar2;
        uVar2 = FUN_004037e0();
        uVar7 = uVar7 | (uVar2 & 0xffff) << ((byte)sVar1 & 0x1f);
        uVar2 = uStack00000008;
      }
      unaff_BX = sVar1 - uVar5;
      unaff_EBP = uVar7 >> ((byte)uVar5 & 0x1f);
      uVar7 = (in_stack_00000018 - *(ushort *)(pbVar8 + 4)) -
              (*(ushort *)(&DAT_0040e444 + (short)uVar5 * 2) & uVar7);
      do {
        uVar3 = DAT_0040f574 - 1U & uVar7;
        uVar7 = uVar3;
        if (uVar3 <= in_stack_00000018) {
          uVar7 = in_stack_00000018;
        }
        sVar1 = (short)DAT_0040f574 - (short)uVar7;
        if (uVar2 < (uint)(int)sVar1) {
          sVar1 = (short)uVar2;
        }
        uVar2 = uVar2 - (int)sVar1;
        uVar6 = in_stack_00000018;
        do {
          sVar1 = sVar1 + -1;
          in_stack_00000018 = uVar6 + 1;
          uVar7 = uVar3 + 1;
          *(undefined1 *)(uVar6 + DAT_0040f5c4) = *(undefined1 *)(uVar3 + DAT_0040f5c4);
          uVar3 = uVar7;
          uVar6 = in_stack_00000018;
        } while (sVar1 != 0);
        uStack00000008 = uVar2;
        if (DAT_0040f574 - 0x106U <= in_stack_00000018) {
          DAT_0040f570 = in_stack_00000018;
          uStack00000028 = uVar7;
          FUN_004030f0(0);
          in_stack_00000018 = 0x8000;
          uVar7 = uStack00000028;
        }
      } while (uVar2 != 0);
      while( true ) {
        for (; unaff_BX < in_stack_00000050; unaff_BX = unaff_BX + 0x10) {
          uVar7 = FUN_004037e0();
          unaff_EBP = unaff_EBP | (uVar7 & 0xffff) << ((byte)unaff_BX & 0x1f);
        }
        unaff_EDI = (byte *)(in_stack_00000048 + (in_stack_00000014 & unaff_EBP) * 8);
        uVar5 = (ushort)*unaff_EDI;
        if (0x10 < *unaff_EDI) {
          do {
            if (uVar5 == 99) {
              return 0xfffffff8;
            }
            unaff_EBP = unaff_EBP >> (unaff_EDI[1] & 0x1f);
            for (unaff_BX = unaff_BX - (ushort)unaff_EDI[1];
                (int)unaff_BX < (int)(short)(uVar5 - 0x10); unaff_BX = unaff_BX + 0x10) {
              uVar7 = FUN_004037e0();
              unaff_EBP = unaff_EBP | (uVar7 & 0xffff) << ((byte)unaff_BX & 0x1f);
            }
            unaff_EDI = (byte *)(*(int *)(unaff_EDI + 4) +
                                (*(ushort *)(&DAT_0040e444 + (short)(uVar5 - 0x10) * 2) & unaff_EBP)
                                * 8);
            uVar5 = (ushort)*unaff_EDI;
          } while (0x10 < uVar5);
        }
        param_2 = (int)(short)uVar5;
        unaff_BX = unaff_BX - (ushort)unaff_EDI[1];
        unaff_EBP = unaff_EBP >> (unaff_EDI[1] & 0x1f);
        if (param_2 != 0x10) break;
        uVar7 = in_stack_00000018 + 1;
        *(char *)(DAT_0040f5c4 + in_stack_00000018) = (char)*(undefined2 *)(unaff_EDI + 4);
        in_stack_00000018 = uVar7;
        if (DAT_0040f574 - 0x106U <= uVar7) {
          DAT_0040f570 = uVar7;
          FUN_004030f0(0);
          in_stack_00000018 = 0x8000;
        }
      }
      if (param_2 == 0xf) {
        DAT_0040f49c = unaff_EBP;
        DAT_0040f4a0 = unaff_BX;
        DAT_0040f570 = in_stack_00000018;
        return 0;
      }
      if (param_2 <= unaff_BX) break;
      do {
        uVar7 = FUN_004037e0();
        unaff_EBP = unaff_EBP | (uVar7 & 0xffff) << ((byte)unaff_BX & 0x1f);
        iVar4 = (int)(short)(unaff_BX + 0x10);
        unaff_BX = unaff_BX + 0x10;
      } while (iVar4 < param_2);
    }
  } while( true );
}


