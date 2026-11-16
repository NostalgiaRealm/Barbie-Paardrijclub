
/* ==== switchD_00636d5b::caseD_4 @ 00637277 ==== 
 * signature: undefined __stdcall caseD_4(void)
 * body: 00637277-00637425
 */

void switchD_00636d5b::caseD_4(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_EBX;
  int iVar7;
  int unaff_EBP;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *unaff_EDI;
  int in_stack_00000010;
  uint uStack00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000028;
  uint uStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  byte in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  ushort in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  uint uStack00000074;
  
  uVar1 = *(ushort *)
           ((in_stack_00000010 >> 0x13 & in_stack_00000044 * 2 |
            (in_stack_00000028 >> 0x14 & in_stack_0000003c) << (in_stack_00000038 & 0x1f)) +
           in_stack_0000004c);
  if (uVar1 != in_stack_00000054) {
    uStack00000074 = (uint)*unaff_EDI;
    uStack00000014 =
         (uint)(byte)(&DAT_00818f58)[(unaff_EBP >> 0x10) * 0x20 + ((uVar1 & 0x7c0) >> 6)];
    uStack0000002c =
         (uint)(byte)(&DAT_00818f58)[(uVar1 & 0x1f) + (in_stack_00000030 >> 0x10) * 0x20];
    uVar2 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar1 >> 0xb) + (unaff_EBX >> 0x10) * 0x20] +
            (in_stack_00000020 >> 0x10);
    if (0x1f < (ushort)uVar2) {
      uVar2 = 0x1f;
    }
    uStack00000014 = uStack00000014 + (in_stack_0000001c >> 0x10);
    if (0x1f < (ushort)uStack00000014) {
      uStack00000014 = 0x1f;
    }
    uStack0000002c = uStack0000002c + (in_stack_00000018 >> 0x10);
    if (0x1f < (ushort)uStack0000002c) {
      uStack0000002c = 0x1f;
    }
    uStack00000014 = (uint)*(byte *)((uStack00000014 & 0xffff) + in_stack_00000050);
    *unaff_EDI = (ushort)((int)(((((*(byte *)((uVar2 & 0xffff) + in_stack_00000040) & 0x1f) << 5 |
                                  uStack00000014) << 6 |
                                 (uint)*(byte *)((uStack0000002c & 0xffff) + in_stack_00000048)) &
                                0xfffff7de) + (uStack00000074 & 0xf7de)) >> 1);
  }
  uVar1 = *(ushort *)
           ((in_stack_00000010 + in_stack_00000060 >> 0x13 & in_stack_00000044 * 2 |
            (in_stack_00000028 + in_stack_00000034 >> 0x14 & in_stack_0000003c) <<
            (in_stack_00000038 & 0x1f)) + in_stack_0000004c);
  if (uVar1 != in_stack_00000054) {
    uStack00000074 = (uint)unaff_EDI[1];
    uStack00000014 =
         (uint)(byte)(&DAT_00818f58)
                     [(unaff_EBP + in_stack_0000006c >> 0x10) * 0x20 + ((uVar1 & 0x7c0) >> 6)];
    uStack0000002c =
         (uint)(byte)(&DAT_00818f58)
                     [(uVar1 & 0x1f) + (in_stack_00000030 + in_stack_00000058 >> 0x10) * 0x20];
    uVar2 = (uint)(byte)(&DAT_00818f58)
                        [(uint)(uVar1 >> 0xb) + (unaff_EBX + in_stack_0000005c >> 0x10) * 0x20] +
            (in_stack_00000020 + in_stack_00000068 >> 0x10);
    if (0x1f < (ushort)uVar2) {
      uVar2 = 0x1f;
    }
    uStack00000014 = uStack00000014 + (in_stack_0000001c + in_stack_00000064 >> 0x10);
    if (0x1f < (ushort)uStack00000014) {
      uStack00000014 = 0x1f;
    }
    uStack0000002c = uStack0000002c + (in_stack_00000018 + in_stack_00000070 >> 0x10);
    if (0x1f < (ushort)uStack0000002c) {
      uStack0000002c = 0x1f;
    }
    uStack00000014 = (uint)*(byte *)((uStack00000014 & 0xffff) + in_stack_00000050);
    unaff_EDI[1] = (ushort)((int)(((((*(byte *)((uVar2 & 0xffff) + in_stack_00000040) & 0x1f) << 5 |
                                    uStack00000014) << 6 |
                                   (uint)*(byte *)((uStack0000002c & 0xffff) + in_stack_00000048)) &
                                  0xfffff7de) + (uStack00000074 & 0xf7de)) >> 1);
  }
  iVar7 = unaff_EBX + in_stack_0000005c + in_stack_0000005c;
  iVar8 = unaff_EBP + in_stack_0000006c + in_stack_0000006c;
  iVar5 = in_stack_00000030 + in_stack_00000058 + in_stack_00000058;
  iVar9 = in_stack_00000020 + in_stack_00000068 + in_stack_00000068;
  iVar3 = in_stack_0000001c + in_stack_00000064 + in_stack_00000064;
  iVar10 = in_stack_00000018 + in_stack_00000070 + in_stack_00000070;
  iVar4 = in_stack_00000010 + in_stack_00000060 + in_stack_00000060;
  iVar11 = in_stack_00000028 + in_stack_00000034 + in_stack_00000034;
  uVar1 = *(ushort *)
           ((iVar4 >> 0x13 & in_stack_00000044 * 2 |
            (iVar11 >> 0x14 & in_stack_0000003c) << (in_stack_00000038 & 0x1f)) + in_stack_0000004c)
  ;
  if (uVar1 != in_stack_00000054) {
    uStack00000074 = (uint)unaff_EDI[2];
    uStack00000014 = (uint)(byte)(&DAT_00818f58)[(iVar8 >> 0x10) * 0x20 + ((uVar1 & 0x7c0) >> 6)];
    uStack0000002c = (uint)(byte)(&DAT_00818f58)[(uVar1 & 0x1f) + (iVar5 >> 0x10) * 0x20];
    uVar2 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar1 >> 0xb) + (iVar7 >> 0x10) * 0x20] +
            (iVar9 >> 0x10);
    if (0x1f < (ushort)uVar2) {
      uVar2 = 0x1f;
    }
    uStack00000014 = uStack00000014 + (iVar3 >> 0x10);
    if (0x1f < (ushort)uStack00000014) {
      uStack00000014 = 0x1f;
    }
    uStack0000002c = uStack0000002c + (iVar10 >> 0x10);
    if (0x1f < (ushort)uStack0000002c) {
      uStack0000002c = 0x1f;
    }
    uStack00000014 = (uint)*(byte *)((uStack00000014 & 0xffff) + in_stack_00000050);
    unaff_EDI[2] = (ushort)((int)(((((*(byte *)((uVar2 & 0xffff) + in_stack_00000040) & 0x1f) << 5 |
                                    uStack00000014) << 6 |
                                   (uint)*(byte *)((uStack0000002c & 0xffff) + in_stack_00000048)) &
                                  0xfffff7de) + (uStack00000074 & 0xf7de)) >> 1);
  }
  uVar1 = *(ushort *)
           ((iVar4 + in_stack_00000060 >> 0x13 & in_stack_00000044 * 2 |
            (iVar11 + in_stack_00000034 >> 0x14 & in_stack_0000003c) << (in_stack_00000038 & 0x1f))
           + in_stack_0000004c);
  if (uVar1 != in_stack_00000054) {
    uVar2 = (uint)(byte)(&DAT_00818f58)
                        [(uint)(uVar1 >> 0xb) + (iVar7 + in_stack_0000005c >> 0x10) * 0x20] +
            (iVar9 + in_stack_00000068 >> 0x10);
    if (0x1f < (ushort)uVar2) {
      uVar2 = 0x1f;
    }
    uVar12 = (uint)(byte)(&DAT_00818f58)
                         [(iVar8 + in_stack_0000006c >> 0x10) * 0x20 + ((uVar1 & 0x7c0) >> 6)] +
             (iVar3 + in_stack_00000064 >> 0x10);
    if (0x1f < (ushort)uVar12) {
      uVar12 = 0x1f;
    }
    uVar6 = (uint)(byte)(&DAT_00818f58)[(uVar1 & 0x1f) + (iVar5 + in_stack_00000058 >> 0x10) * 0x20]
            + (iVar10 + in_stack_00000070 >> 0x10);
    if (0x1f < (ushort)uVar6) {
      uVar6 = 0x1f;
    }
    unaff_EDI[3] = (ushort)((int)(((((*(byte *)((uVar2 & 0xffff) + in_stack_00000040) & 0x1f) << 5 |
                                    (uint)*(byte *)((uVar12 & 0xffff) + in_stack_00000050)) << 6 |
                                   (uint)*(byte *)((uVar6 & 0xffff) + in_stack_00000048)) &
                                  0xfffff7de) + (unaff_EDI[3] & 0xfffff7de)) >> 1);
  }
  return;
}


