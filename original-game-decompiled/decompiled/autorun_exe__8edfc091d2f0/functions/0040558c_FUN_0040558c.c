
/* ==== FUN_0040558c @ 0040558c ==== 
 * signature: undefined4 __cdecl FUN_0040558c(undefined4 param_1, undefined4 param_2, int param_3, int param_4, short param_5, undefined4 param_6, short param_7, int param_8)
 * body: 0040558c-0040564b
 */

undefined4 __cdecl
FUN_0040558c(undefined4 param_1,int param_2,int param_3,int param_4,short param_5,undefined4 param_6
            ,short param_7,int param_8)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short unaff_BX;
  short unaff_BP;
  int unaff_ESI;
  int in_stack_00000038;
  
LAB_00405590:
  param_2 = (int)(short)param_8;
  do {
    iVar3 = (int)unaff_BP;
    if (iVar3 < param_5) {
      do {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                             *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        unaff_BX = unaff_BX + -1;
      } while (unaff_BX != 0);
    }
    else if (param_2 == 0) {
      if (iVar3 < 0xb) {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x44),*(short *)(DAT_0040f5b8 + 0x46))
        ;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_004067c0(iVar3 + -3,3);
        if ((short)uVar2 != 0) {
          return uVar2;
        }
      }
      else {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x48),*(short *)(DAT_0040f5b8 + 0x4a))
        ;
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_004067c0(iVar3 + -0xb,7);
        if ((short)uVar2 != 0) {
          return uVar2;
        }
      }
    }
    else {
      if (param_2 != (short)param_4) {
        uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + param_2 * 4),
                             *(short *)(DAT_0040f5b8 + 2 + param_2 * 4));
        if ((short)uVar2 != 0) {
          return uVar2;
        }
        unaff_BX = unaff_BP + -1;
      }
      uVar2 = FUN_004067c0((uint)*(ushort *)(DAT_0040f5b8 + 0x40),*(short *)(DAT_0040f5b8 + 0x42));
      if ((short)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_004067c0(unaff_BX + -3,2);
      if ((short)uVar2 != 0) {
        return uVar2;
      }
    }
    param_4 = param_8;
    unaff_BX = 0;
    if (unaff_ESI == 0) {
      sVar1 = 0x8a;
      param_5 = 3;
    }
    else if (param_2 == unaff_ESI) {
      sVar1 = 6;
      param_5 = 3;
    }
    else {
      sVar1 = 7;
      param_5 = 4;
    }
    do {
      param_8 = unaff_ESI;
      param_7 = param_7 + 1;
      if (param_3 < param_7) {
        return 0;
      }
      unaff_ESI = (int)*(short *)(in_stack_00000038 + 6 + param_7 * 4);
      unaff_BX = unaff_BX + 1;
      unaff_BP = unaff_BX;
      if (sVar1 <= unaff_BX) goto LAB_00405590;
      param_2 = (int)(short)param_8;
    } while (param_2 == unaff_ESI);
  } while( true );
}


