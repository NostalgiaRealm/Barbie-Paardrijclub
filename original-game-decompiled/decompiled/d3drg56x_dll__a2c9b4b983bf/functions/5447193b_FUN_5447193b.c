
/* ==== FUN_5447193b @ 5447193b ==== 
 * signature: undefined8 __fastcall FUN_5447193b(uint param_1)
 * body: 5447193b-544719c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_5447193b(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined2 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 in_MM4;
  
  bVar1 = (byte)(param_1 >> 0x18);
  uVar5 = (undefined2)(param_1 >> 8);
  uVar6 = CONCAT34((int3)(CONCAT16(bVar1,(uint6)bVar1 << 0x20) >> 0x20),CONCAT22(uVar5,uVar5)) &
          _DAT_54488248 ^ _DAT_54488250;
  uVar3 = pmaddwd((ulonglong)*(uint *)(&DAT_544882c8 + ((param_1 & 0x3fc00000) >> 0x15)),
                  CONCAT26((short)(uVar6 >> 0x30) + (short)((ulonglong)DAT_54488268 >> 0x30),
                           CONCAT24((short)(uVar6 >> 0x20) +
                                    (short)((ulonglong)DAT_54488268 >> 0x20),
                                    CONCAT22((short)(uVar6 >> 0x10) +
                                             (short)((ulonglong)DAT_54488268 >> 0x10),
                                             (short)uVar6 + (short)DAT_54488268))));
  DAT_544885a0 = in_MM4;
  iVar2 = ((int)uVar3 >> 0xe) + (int)DAT_54488260;
  iVar2 = CONCAT22((ushort)((uint)iVar2 >> 0x11),(ushort)iVar2 >> 1);
  uVar3 = pmaddwd(DAT_54488234,CONCAT44(iVar2 << 0x10,iVar2 << 0x10));
  uVar7 = pmaddwd(CONCAT26((ushort)((ulonglong)DAT_54488234 >> 0x31),
                           CONCAT24((ushort)((ulonglong)DAT_54488234 >> 0x20) >> 1,
                                    CONCAT22((ushort)((ulonglong)DAT_54488234 >> 0x10) >> 1,
                                             (ushort)DAT_54488234 >> 1))),CONCAT44(iVar2,iVar2));
  lVar4 = CONCAT44(-(int)((ulonglong)DAT_54488228 >> 0x20),DAT_54488270 - (int)DAT_54488228);
  return CONCAT44((int)((ulonglong)uVar3 >> 0x20) + (int)((longlong)uVar7 >> 0x2f) >> lVar4,
                  (int)uVar3 + ((int)uVar7 >> 0xf) >> lVar4);
}


