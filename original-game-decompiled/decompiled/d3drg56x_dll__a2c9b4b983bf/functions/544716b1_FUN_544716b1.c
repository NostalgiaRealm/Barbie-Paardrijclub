
/* ==== FUN_544716b1 @ 544716b1 ==== 
 * signature: undefined __fastcall FUN_544716b1(int param_1)
 * body: 544716b1-5447178a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544716b1(int param_1)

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
  
  uVar6 = (undefined2)((ulonglong)DAT_544881a0 >> 0x20);
  uVar5 = CONCAT22(uVar6,uVar6);
  uVar6 = (undefined2)((ulonglong)DAT_544881a0 >> 0x10);
  uVar7 = CONCAT22((short)DAT_544881a0,(short)DAT_544881a0);
  DAT_544885a8 = CONCAT44(uVar5,uVar5);
  DAT_544885b0 = CONCAT26(uVar6,CONCAT24(uVar6,CONCAT22(uVar6,uVar6)));
  DAT_544885b8 = CONCAT44(uVar7,uVar7);
  uVar6 = (undefined2)((ulonglong)DAT_54488198 >> 0x20);
  uVar5 = CONCAT22(uVar6,uVar6);
  uVar6 = (undefined2)((ulonglong)DAT_54488198 >> 0x10);
  uVar7 = CONCAT22((short)DAT_54488198,(short)DAT_54488198);
  do {
    uVar2 = *(ulonglong *)(unaff_ESI + param_1 * 4);
    uVar3 = psllw(uVar2 & _DAT_544884f0,4);
    uVar4 = psllw(uVar2 & _DAT_544884f8,10);
    uVar1 = pmulhw(CONCAT26((ushort)(uVar2 >> 0x31),
                            CONCAT24((ushort)(uVar2 >> 0x20) >> 1,
                                     CONCAT22((ushort)(uVar2 >> 0x10) >> 1,(ushort)uVar2 >> 1))),
                   CONCAT44(uVar5,uVar5));
    uVar3 = pmulhw(uVar3,CONCAT26(uVar6,CONCAT24(uVar6,CONCAT22(uVar6,uVar6))));
    uVar4 = pmulhw(uVar4,CONCAT44(uVar7,uVar7));
    uVar1 = psllw(uVar1,1);
    uVar3 = psllw(uVar3,1);
    uVar4 = psllw(uVar4,1);
    uVar1 = paddsw(uVar1,DAT_544885a8);
    uVar3 = paddsw(uVar3,DAT_544885b0);
    uVar4 = paddsw(uVar4,DAT_544885b8);
    uVar2 = psllw(uVar1,1);
    uVar2 = uVar2 & _DAT_54488500 |
            CONCAT26((ushort)((ulonglong)uVar3 >> 0x34),
                     CONCAT24((ushort)((ulonglong)uVar3 >> 0x20) >> 4,
                              CONCAT22((ushort)((ulonglong)uVar3 >> 0x10) >> 4,(ushort)uVar3 >> 4)))
            & _DAT_54488508 |
            CONCAT26((ushort)((ulonglong)uVar4 >> 0x3a),
                     CONCAT24((ushort)((ulonglong)uVar4 >> 0x20) >> 10,
                              CONCAT22((ushort)((ulonglong)uVar4 >> 0x10) >> 10,(ushort)uVar4 >> 10)
                             ));
    *(ulonglong *)(unaff_EDI + param_1 * 8) =
         (ulonglong)CONCAT24((short)(uVar2 >> 0x10),(uint)(ushort)uVar2);
    *(ulonglong *)(unaff_EDI + 8 + param_1 * 8) =
         (ulonglong)CONCAT24((short)(uVar2 >> 0x30),(uint)(ushort)(uVar2 >> 0x20));
    param_1 = param_1 + -2;
  } while (-1 < param_1);
  return;
}


