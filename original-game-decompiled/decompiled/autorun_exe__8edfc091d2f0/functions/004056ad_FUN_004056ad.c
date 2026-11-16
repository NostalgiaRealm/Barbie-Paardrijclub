
/* ==== FUN_004056ad @ 004056ad ==== 
 * signature: undefined4 __fastcall FUN_004056ad(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5)
 * body: 004056ad-00405704
 */

undefined4 __fastcall
FUN_004056ad(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int unaff_ESI;
  int iVar5;
  int iStack00000018;
  short in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000038;
  
  do {
    iStack00000018 = param_2;
    uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),*(short *)(DAT_0040f5b8 + 0x4a));
    if ((short)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_004067c0(iStack00000018 + -0xb,7);
    if ((short)uVar2 != 0) {
      return uVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          sVar3 = 0;
          if (unaff_ESI == 0) {
            iStack00000018 = 0x8a;
            sVar1 = 3;
          }
          else if (param_4 == unaff_ESI) {
            iStack00000018 = 6;
            sVar1 = 3;
          }
          else {
            iStack00000018 = 7;
            sVar1 = 4;
          }
          do {
            sVar4 = sVar3;
            iVar5 = unaff_ESI;
            in_stack_0000001c = in_stack_0000001c + 1;
            if (param_5 < in_stack_0000001c) {
              return 0;
            }
            unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + in_stack_0000001c * 4);
            sVar3 = sVar4 + 1;
          } while ((sVar3 < (short)iStack00000018) && ((short)iVar5 == unaff_ESI));
          param_4 = (int)(short)iVar5;
          param_2 = (int)sVar3;
          if (sVar1 <= param_2) break;
          do {
            uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_4 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_4 * 4));
            if ((short)uVar2 != 0) {
              return uVar2;
            }
            sVar3 = sVar3 + -1;
            in_stack_00000020 = iVar5;
          } while (sVar3 != 0);
        }
        if (param_4 == 0) break;
        if ((param_4 != (short)in_stack_00000020) &&
           (uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_4 * 4),
                                 *(short *)(DAT_0040f5b8 + 2 + param_4 * 4)), sVar3 = sVar4,
           (short)uVar2 != 0)) {
          return uVar2;
        }
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42))
        ;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_004067c0(sVar3 + -3,2);
        in_stack_00000020 = iVar5;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
      }
      in_stack_00000020 = iVar5;
      if (10 < param_2) break;
      iStack00000018 = param_2;
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),*(short *)(DAT_0040f5b8 + 0x46));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(iStack00000018 + -3,3);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
  } while( true );
}


