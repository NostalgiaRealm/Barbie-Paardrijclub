
/* ==== switchD_00636d5b::caseD_1 @ 0063777c ==== 
 * signature: undefined __stdcall caseD_1(void)
 * body: 0063777c-0063789d
 */

void switchD_00636d5b::caseD_1(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBX;
  int unaff_EBP;
  uint uVar4;
  ushort *unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000028;
  int in_stack_00000030;
  byte in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  ushort in_stack_00000054;
  
  uVar1 = *(ushort *)
           ((in_stack_00000010 >> 0x13 & in_stack_00000044 * 2 |
            (in_stack_00000028 >> 0x14 & in_stack_0000003c) << (in_stack_00000038 & 0x1f)) +
           in_stack_0000004c);
  if (uVar1 != in_stack_00000054) {
    uVar2 = (uint)(byte)(&DAT_00818f58)[(uint)(uVar1 >> 0xb) + (unaff_EBX >> 0x10) * 0x20] +
            (in_stack_00000020 >> 0x10);
    if (0x1f < (ushort)uVar2) {
      uVar2 = 0x1f;
    }
    uVar4 = (uint)(byte)(&DAT_00818f58)[(unaff_EBP >> 0x10) * 0x20 + ((uVar1 & 0x7c0) >> 6)] +
            (in_stack_0000001c >> 0x10);
    if (0x1f < (ushort)uVar4) {
      uVar4 = 0x1f;
    }
    uVar3 = (uint)(byte)(&DAT_00818f58)[(uVar1 & 0x1f) + (in_stack_00000030 >> 0x10) * 0x20] +
            (in_stack_00000018 >> 0x10);
    if (0x1f < (ushort)uVar3) {
      uVar3 = 0x1f;
    }
    *unaff_EDI = (ushort)((int)(((((*(byte *)((uVar2 & 0xffff) + in_stack_00000040) & 0x1f) << 5 |
                                  (uint)*(byte *)((uVar4 & 0xffff) + in_stack_00000050)) << 6 |
                                 (uint)*(byte *)((uVar3 & 0xffff) + in_stack_00000048)) & 0xfffff7de
                                ) + (*unaff_EDI & 0xfffff7de)) >> 1);
  }
  return;
}


