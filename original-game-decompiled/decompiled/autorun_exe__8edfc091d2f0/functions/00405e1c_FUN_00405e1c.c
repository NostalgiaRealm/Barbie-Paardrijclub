
/* ==== FUN_00405e1c @ 00405e1c ==== 
 * signature: undefined __fastcall FUN_00405e1c(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, short param_6, uint param_7, short param_8)
 * body: 00405e1c-00405fa2
 */

void __fastcall
FUN_00405e1c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,short param_6,
            uint param_7,short param_8)

{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int unaff_EBX;
  uint uVar7;
  uint uVar8;
  int unaff_EDI;
  
  do {
    sVar2 = 0;
    while( true ) {
      uVar7 = (uint)*(ushort *)(unaff_EBX + in_EAX * 4);
      DAT_0040f534 = (param_2 + sVar2) * uVar7 + DAT_0040f534;
      if (unaff_EDI != 0) {
        DAT_0040f538 = DAT_0040f538 + uVar7 * *(ushort *)(unaff_EDI + 2 + in_EAX * 4) + (int)sVar2;
      }
      do {
        param_8 = param_8 + 1;
        if (0x23c < param_8) {
          if (param_6 != 0) {
            sVar2 = (short)param_7 + -1;
            do {
              iVar3 = (int)sVar2;
              sVar1 = *(short *)(DAT_0040f5a0 + iVar3 * 2);
              sVar6 = sVar2;
              while (sVar1 == 0) {
                sVar6 = sVar6 + -1;
                iVar3 = (int)sVar6;
                sVar1 = *(short *)(DAT_0040f5a0 + iVar3 * 2);
              }
              *(short *)(DAT_0040f5a0 + iVar3 * 2) = sVar1 + -1;
              param_6 = param_6 + -2;
              *(short *)(DAT_0040f5a0 + 2 + iVar3 * 2) =
                   *(short *)(DAT_0040f5a0 + 2 + iVar3 * 2) + 2;
              *(short *)(DAT_0040f5a0 + param_7 * 2) = *(short *)(DAT_0040f5a0 + param_7 * 2) + -1;
              uVar7 = param_7;
            } while (0 < param_6);
            while (uVar7 != 0) {
              iVar3 = (int)*(short *)(DAT_0040f5a0 + uVar7 * 2);
              iVar5 = iVar3;
              while (iVar5 != 0) {
                param_8 = param_8 + -1;
                iVar4 = (int)*(short *)(DAT_0040f588 + param_8 * 2);
                if (iVar4 <= param_5) {
                  uVar8 = (uint)*(ushort *)(unaff_EBX + 2 + iVar4 * 4);
                  if (uVar8 != uVar7) {
                    DAT_0040f534 = DAT_0040f534 +
                                   (uVar7 - uVar8 * *(ushort *)(unaff_EBX + iVar4 * 4));
                    *(short *)(unaff_EBX + 2 + iVar4 * 4) = (short)param_7;
                  }
                  iVar3 = iVar3 + -1;
                  iVar5 = (int)(short)iVar3;
                }
              }
              param_7 = param_7 - 1;
              uVar7 = (int)(short)param_7;
            }
          }
          return;
        }
        in_EAX = (int)*(short *)(DAT_0040f588 + param_8 * 2);
        sVar2 = *(short *)(unaff_EBX + 2 + (uint)*(ushort *)(unaff_EBX + 2 + in_EAX * 4) * 4) + 1;
        uVar7 = (int)sVar2;
        if ((int)param_7 < (int)sVar2) {
          param_6 = param_6 + 1;
          uVar7 = param_7;
        }
        *(short *)(unaff_EBX + 2 + in_EAX * 4) = (short)uVar7;
      } while (param_5 < in_EAX);
      param_2 = (int)(short)uVar7;
      *(short *)(DAT_0040f5a0 + param_2 * 2) = *(short *)(DAT_0040f5a0 + param_2 * 2) + 1;
      if (in_EAX < param_4) break;
      sVar2 = *(short *)(param_3 + param_4 * -2 + in_EAX * 2);
    }
  } while( true );
}


