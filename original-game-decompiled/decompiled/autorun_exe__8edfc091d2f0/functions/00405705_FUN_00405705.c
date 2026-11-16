
/* ==== FUN_00405705 @ 00405705 ==== 
 * signature: undefined4 __cdecl FUN_00405705(undefined4 param_1, int param_2, int param_3)
 * body: 00405705-0040576d
 */

undefined4 __cdecl FUN_00405705(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short unaff_BX;
  short sVar5;
  int unaff_ESI;
  int iVar6;
  short in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000038;
  
  iVar6 = in_stack_00000020;
  do {
    do {
      in_stack_00000020 = iVar6;
      uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                           *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      unaff_BX = unaff_BX + -1;
      iVar6 = in_stack_00000020;
    } while (unaff_BX != 0);
    while( true ) {
      unaff_BX = 0;
      if (unaff_ESI == 0) {
        sVar1 = 0x8a;
        sVar2 = 3;
      }
      else if (param_2 == unaff_ESI) {
        sVar1 = 6;
        sVar2 = 3;
      }
      else {
        sVar1 = 7;
        sVar2 = 4;
      }
      do {
        sVar5 = unaff_BX;
        iVar6 = unaff_ESI;
        in_stack_0000001c = in_stack_0000001c + 1;
        if (param_3 < in_stack_0000001c) {
          return 0;
        }
        unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + in_stack_0000001c * 4);
        unaff_BX = sVar5 + 1;
      } while ((unaff_BX < sVar1) && ((short)iVar6 == unaff_ESI));
      param_2 = (int)(short)iVar6;
      iVar4 = (int)unaff_BX;
      if (iVar4 < sVar2) break;
      if (param_2 == 0) {
        if (iVar4 < 0xb) {
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                               *(short *)(DAT_0040f5b8 + 0x46));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(iVar4 + -3,3);
          in_stack_00000020 = iVar6;
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
        else {
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),
                               *(short *)(DAT_0040f5b8 + 0x4a));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(iVar4 + -0xb,7);
          in_stack_00000020 = iVar6;
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      else {
        if ((param_2 != (short)in_stack_00000020) &&
           (uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_2 * 4)), unaff_BX = sVar5,
           (short)uVar3 != 0)) {
          return uVar3;
        }
        uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42))
        ;
        if ((short)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_004067c0(unaff_BX + -3,2);
        in_stack_00000020 = iVar6;
        if ((short)uVar3 != 0) {
          return uVar3;
        }
      }
    }
  } while( true );
}


