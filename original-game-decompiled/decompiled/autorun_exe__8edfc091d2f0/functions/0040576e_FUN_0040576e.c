
/* ==== FUN_0040576e @ 0040576e ==== 
 * signature: undefined4 __cdecl FUN_0040576e(undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, short param_7)
 * body: 0040576e-004057b7
 */

undefined4 __cdecl
FUN_0040576e(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,short param_7)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short unaff_BX;
  short sVar5;
  int unaff_ESI;
  int iStack00000020;
  int in_stack_00000038;
  
  do {
    sVar1 = 7;
    sVar2 = 4;
    while( true ) {
      while( true ) {
        do {
          sVar5 = unaff_BX;
          iStack00000020 = unaff_ESI;
          param_7 = param_7 + 1;
          if (param_3 < param_7) {
            return 0;
          }
          unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + param_7 * 4);
          unaff_BX = sVar5 + 1;
        } while ((unaff_BX < sVar1) && ((short)iStack00000020 == unaff_ESI));
        param_2 = (int)(short)iStack00000020;
        iVar4 = (int)unaff_BX;
        if (iVar4 < sVar2) {
          do {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            unaff_BX = unaff_BX + -1;
          } while (unaff_BX != 0);
        }
        else if (param_2 == 0) {
          if (iVar4 < 0xb) {
            uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),
                                 *(short *)(DAT_0040f5b8 + 0x46));
            if ((short)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_004067c0(iVar4 + -3,3);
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
            if ((short)uVar3 != 0) {
              return uVar3;
            }
          }
        }
        else {
          if ((param_2 != (short)param_4) &&
             (uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                                   *(short *)(DAT_0040f5b8 + 2 + param_2 * 4)), unaff_BX = sVar5,
             (short)uVar3 != 0)) {
            return uVar3;
          }
          uVar3 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),
                               *(short *)(DAT_0040f5b8 + 0x42));
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_004067c0(unaff_BX + -3,2);
          if ((short)uVar3 != 0) {
            return uVar3;
          }
        }
        unaff_BX = 0;
        param_4 = iStack00000020;
        if (unaff_ESI != 0) break;
        sVar1 = 0x8a;
        sVar2 = 3;
      }
      if (param_2 != unaff_ESI) break;
      sVar1 = 6;
      sVar2 = 3;
    }
  } while( true );
}


