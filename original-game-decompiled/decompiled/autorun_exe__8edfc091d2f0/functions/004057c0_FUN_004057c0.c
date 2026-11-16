
/* ==== FUN_004057c0 @ 004057c0 ==== 
 * signature: undefined4 __stdcall FUN_004057c0(void)
 * body: 004057c0-004057fe
 */

undefined4 FUN_004057c0(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  short unaff_BX;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  int iStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  undefined4 uStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  int in_stack_00000038;
  short in_stack_0000003c;
  
  iStack00000018 = 0x8a;
  iStack0000000c = (int)in_stack_0000003c;
  *(undefined2 *)(unaff_EDI + 6 + iStack0000000c * 4) = 0xffff;
  iStack0000001c = 0;
  if (-1 < iStack0000000c) {
    uStack00000014 = 3;
    iStack00000020 = unaff_ESI;
    do {
      iVar4 = (int)*(short *)(in_stack_00000038 + 6 + (short)iStack0000001c * 4);
      sVar3 = unaff_BX + 1;
      if (((short)iStack00000018 <= sVar3) || ((short)iStack00000020 != iVar4)) {
        iStack00000008 = (int)(short)iStack00000020;
        iVar2 = (int)sVar3;
        if (iVar2 < (short)uStack00000014) {
          do {
            uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + iStack00000008 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + iStack00000008 * 4));
            if ((short)uVar1 != 0) {
              return uVar1;
            }
            sVar3 = sVar3 + -1;
          } while (sVar3 != 0);
        }
        else if (iStack00000008 == 0) {
          iStack00000018 = iVar2;
          if (iVar2 < 0xb) {
            uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                                 *(short *)(DAT_0040f5b8 + 0x46));
            if ((short)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_004067c0(iStack00000018 + -3,3);
            if ((short)uVar1 != 0) {
              return uVar1;
            }
          }
          else {
            uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                                 *(short *)(DAT_0040f5b8 + 0x4a));
            if ((short)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_004067c0(iStack00000018 + -0xb,7);
            if ((short)uVar1 != 0) {
              return uVar1;
            }
          }
        }
        else {
          if ((iStack00000008 != (short)in_stack_00000010) &&
             (uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + iStack00000008 * 4),
                                   *(short *)(DAT_0040f5b8 + 2 + iStack00000008 * 4)),
             sVar3 = unaff_BX, (short)uVar1 != 0)) {
            return uVar1;
          }
          uVar1 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),
                               *(short *)(DAT_0040f5b8 + 0x42));
          if ((short)uVar1 != 0) {
            return uVar1;
          }
          uVar1 = FUN_004067c0(sVar3 + -3,2);
          if ((short)uVar1 != 0) {
            return uVar1;
          }
        }
        sVar3 = 0;
        in_stack_00000010 = iStack00000020;
        if (iVar4 == 0) {
          iStack00000018 = 0x8a;
          uStack00000014 = 3;
        }
        else if (iStack00000008 == iVar4) {
          iStack00000018 = 6;
          uStack00000014 = 3;
        }
        else {
          iStack00000018 = 7;
          uStack00000014 = 4;
        }
      }
      iStack0000001c = iStack0000001c + 1;
      iStack00000020 = iVar4;
      unaff_BX = sVar3;
    } while ((short)iStack0000001c <= iStack0000000c);
  }
  return 0;
}


