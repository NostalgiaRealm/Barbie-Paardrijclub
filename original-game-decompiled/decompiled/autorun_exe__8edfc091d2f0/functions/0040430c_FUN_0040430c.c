
/* ==== FUN_0040430c @ 0040430c ==== 
 * signature: undefined4 __fastcall FUN_0040430c(undefined4 param_1, uint param_2)
 * body: 0040430c-00404367;00404370-00404390;004043a0-004043ab
 */

undefined4 __fastcall FUN_0040430c(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  short in_AX;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  short sVar6;
  short sVar7;
  uint unaff_EBX;
  uint unaff_EBP;
  byte *pbVar8;
  uint uStack00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint uStack00000018;
  short sStack0000001c;
  uint in_stack_00000024;
  uint uStack00000028;
  uint uStack0000002c;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  
  do {
    uVar3 = (uint)in_AX;
    do {
      sVar6 = (short)uVar3;
      uVar3 = unaff_EBP - (int)sVar6;
      do {
        sVar6 = sVar6 + -1;
        uStack00000018 = unaff_EBX + 1;
        uVar5 = param_2 + 1;
        *(undefined1 *)(unaff_EBX + DAT_0040f5c4) = *(undefined1 *)(param_2 + DAT_0040f5c4);
        param_2 = uVar5;
        unaff_EBX = uStack00000018;
      } while (sVar6 != 0);
      uStack00000008 = uVar3;
      uStack0000002c = uStack00000018;
      if (DAT_0040f574 - 0x106U <= uStack00000018) {
        DAT_0040f570 = uStack00000018;
        FUN_004030f0(0);
        uStack00000018 = 0x8000;
      }
      if (uVar3 == 0) {
        while( true ) {
          sVar6 = (short)_sStack0000001c;
          while (sVar7 = (short)_sStack0000001c, sVar6 < in_stack_00000050) {
            uVar3 = FUN_004037e0();
            sVar6 = sVar7 + 0x10;
            bVar4 = (byte)_sStack0000001c;
            _sStack0000001c = (uint)sVar6;
            in_stack_00000024 = in_stack_00000024 | (uVar3 & 0xffff) << (bVar4 & 0x1f);
          }
          pbVar8 = (byte *)(in_stack_00000048 + (in_stack_00000014 & in_stack_00000024) * 8);
          uVar1 = (ushort)*pbVar8;
          if (0x10 < *pbVar8) {
            do {
              if (uVar1 == 99) {
                return 0xfffffff8;
              }
              in_stack_00000024 = in_stack_00000024 >> (pbVar8[1] & 0x1f);
              for (sVar7 = (short)_sStack0000001c - (ushort)pbVar8[1]; _sStack0000001c = (uint)sVar7
                  , (int)sVar7 < (int)(short)(uVar1 - 0x10); sVar7 = sVar7 + 0x10) {
                uVar3 = FUN_004037e0();
                in_stack_00000024 = in_stack_00000024 | (uVar3 & 0xffff) << ((byte)sVar7 & 0x1f);
              }
              pbVar8 = (byte *)(*(int *)(pbVar8 + 4) +
                               (*(ushort *)(&DAT_0040e444 + (short)(uVar1 - 0x10) * 2) &
                               in_stack_00000024) * 8);
              uVar1 = (ushort)*pbVar8;
            } while (0x10 < uVar1);
          }
          iVar2 = (int)(short)uVar1;
          sVar7 = sVar7 - (ushort)pbVar8[1];
          _sStack0000001c = (uint)sVar7;
          in_stack_00000024 = in_stack_00000024 >> (pbVar8[1] & 0x1f);
          if (iVar2 != 0x10) break;
          uVar3 = uStack00000018 + 1;
          *(char *)(DAT_0040f5c4 + uStack00000018) = (char)*(undefined2 *)(pbVar8 + 4);
          uStack00000018 = uVar3;
          uStack0000002c = _sStack0000001c;
          if (DAT_0040f574 - 0x106U <= uVar3) {
            DAT_0040f570 = uVar3;
            FUN_004030f0(0);
            uStack00000018 = 0x8000;
          }
        }
        if (iVar2 == 0xf) {
          DAT_0040f49c = in_stack_00000024;
          DAT_0040f4a0 = sVar7;
          DAT_0040f570 = uStack00000018;
          return 0;
        }
        while (sVar7 < iVar2) {
          uVar3 = FUN_004037e0();
          sVar7 = (short)_sStack0000001c + 0x10;
          bVar4 = (byte)_sStack0000001c;
          _sStack0000001c = (uint)sVar7;
          in_stack_00000024 = in_stack_00000024 | (uVar3 & 0xffff) << (bVar4 & 0x1f);
        }
        uStack00000028 = in_stack_00000024 >> ((byte)uVar1 & 0x1f);
        uStack00000008 =
             (*(ushort *)(&DAT_0040e444 + iVar2 * 2) & in_stack_00000024) +
             (uint)*(ushort *)(pbVar8 + 4);
        for (sStack0000001c = sVar7 - uVar1; sStack0000001c < in_stack_00000054;
            sStack0000001c = sStack0000001c + 0x10) {
          uVar3 = FUN_004037e0();
          uStack00000028 = uStack00000028 | (uVar3 & 0xffff) << ((byte)sStack0000001c & 0x1f);
        }
        pbVar8 = (byte *)(in_stack_0000004c + (uStack00000028 & in_stack_00000010) * 8);
        uVar1 = (ushort)*pbVar8;
        if (0x10 < *pbVar8) {
          do {
            if (uVar1 == 99) {
              return 0xfffffff8;
            }
            uStack00000028 = uStack00000028 >> (pbVar8[1] & 0x1f);
            for (sStack0000001c = sStack0000001c - (ushort)pbVar8[1];
                (int)sStack0000001c < (int)(short)(uVar1 - 0x10);
                sStack0000001c = sStack0000001c + 0x10) {
              uVar3 = FUN_004037e0();
              uStack00000028 = uStack00000028 | (uVar3 & 0xffff) << ((byte)sStack0000001c & 0x1f);
            }
            pbVar8 = (byte *)(*(int *)(pbVar8 + 4) +
                             (*(ushort *)(&DAT_0040e444 + (short)(uVar1 - 0x10) * 2) &
                             uStack00000028) * 8);
            uVar1 = (ushort)*pbVar8;
          } while (0x10 < uVar1);
        }
        uStack00000028 = uStack00000028 >> (pbVar8[1] & 0x1f);
        uVar3 = uStack00000008;
        for (sStack0000001c = sStack0000001c - (ushort)pbVar8[1];
            (int)sStack0000001c < (int)(short)uVar1; sStack0000001c = sStack0000001c + 0x10) {
          uStack00000008 = uVar3;
          uVar3 = FUN_004037e0();
          uStack00000028 = uStack00000028 | (uVar3 & 0xffff) << ((byte)sStack0000001c & 0x1f);
          uVar3 = uStack00000008;
        }
        in_stack_00000024 = uStack00000028 >> ((byte)uVar1 & 0x1f);
        uVar5 = (uStack00000018 - *(ushort *)(pbVar8 + 4)) -
                (*(ushort *)(&DAT_0040e444 + (short)uVar1 * 2) & uStack00000028);
        _sStack0000001c = (uint)(short)(sStack0000001c - uVar1);
      }
      param_2 = DAT_0040f574 - 1U & uVar5;
      uVar5 = param_2;
      if (param_2 <= uStack00000018) {
        uVar5 = uStack00000018;
      }
      in_AX = (short)DAT_0040f574 - (short)uVar5;
      unaff_EBX = uStack00000018;
      unaff_EBP = uVar3;
    } while (uVar3 < (uint)(int)in_AX);
  } while( true );
}


