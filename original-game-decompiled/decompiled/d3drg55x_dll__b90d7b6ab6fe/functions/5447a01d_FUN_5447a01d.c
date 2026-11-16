
/* ==== FUN_5447a01d @ 5447a01d ==== 
 * signature: undefined __fastcall FUN_5447a01d(int param_1)
 * body: 5447a01d-5447a0f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447a01d(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar6 = (undefined2)((ulonglong)DAT_54489470 >> 0x20);
  uVar5 = CONCAT22(uVar6,uVar6);
  uVar6 = (undefined2)((ulonglong)DAT_54489470 >> 0x10);
  uVar7 = CONCAT22((short)DAT_54489470,(short)DAT_54489470);
  DAT_54489878 = CONCAT44(uVar5,uVar5);
  DAT_54489880 = CONCAT26(uVar6,CONCAT24(uVar6,CONCAT22(uVar6,uVar6)));
  DAT_54489888 = CONCAT44(uVar7,uVar7);
  uVar6 = (undefined2)((ulonglong)DAT_54489468 >> 0x20);
  uVar5 = CONCAT22(uVar6,uVar6);
  uVar6 = (undefined2)((ulonglong)DAT_54489468 >> 0x10);
  uVar7 = CONCAT22((short)DAT_54489468,(short)DAT_54489468);
  do {
    uVar2 = *(ulonglong *)(unaff_ESI + param_1 * 4);
    uVar3 = psllw(uVar2 & _DAT_544897c0,4);
    uVar4 = psllw(uVar2 & _DAT_544897c8,10);
    uVar1 = pmulhw(CONCAT26((ushort)(uVar2 >> 0x31),
                            CONCAT24((ushort)(uVar2 >> 0x20) >> 1,
                                     CONCAT22((ushort)(uVar2 >> 0x10) >> 1,(ushort)uVar2 >> 1))),
                   CONCAT44(uVar5,uVar5));
    uVar3 = pmulhw(uVar3,CONCAT26(uVar6,CONCAT24(uVar6,CONCAT22(uVar6,uVar6))));
    uVar4 = pmulhw(uVar4,CONCAT44(uVar7,uVar7));
    uVar1 = psllw(uVar1,1);
    uVar3 = psllw(uVar3,1);
    uVar4 = psllw(uVar4,1);
    uVar2 = paddsw(uVar1,DAT_54489878);
    uVar1 = paddsw(uVar3,DAT_54489880);
    uVar3 = paddsw(uVar4,DAT_54489888);
    uVar2 = uVar2 & _DAT_544897d0 |
            CONCAT26((ushort)((ulonglong)uVar1 >> 0x35),
                     CONCAT24((ushort)((ulonglong)uVar1 >> 0x20) >> 5,
                              CONCAT22((ushort)((ulonglong)uVar1 >> 0x10) >> 5,(ushort)uVar1 >> 5)))
            & _DAT_544897d8 |
            CONCAT26((ushort)((ulonglong)uVar3 >> 0x3a),
                     CONCAT24((ushort)((ulonglong)uVar3 >> 0x20) >> 10,
                              CONCAT22((ushort)((ulonglong)uVar3 >> 0x10) >> 10,(ushort)uVar3 >> 10)
                             ));
    *(ulonglong *)(unaff_EDI + param_1 * 8) =
         (ulonglong)CONCAT24((short)(uVar2 >> 0x10),(uint)(ushort)uVar2);
    *(ulonglong *)(unaff_EDI + 8 + param_1 * 8) =
         (ulonglong)CONCAT24((short)(uVar2 >> 0x30),(uint)(ushort)(uVar2 >> 0x20));
    param_1 = param_1 + -2;
  } while (-1 < param_1);
  return;
}


