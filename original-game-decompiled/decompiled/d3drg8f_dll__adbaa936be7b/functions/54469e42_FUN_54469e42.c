
/* ==== FUN_54469e42 @ 54469e42 ==== 
 * signature: undefined8 __stdcall FUN_54469e42(void)
 * body: 54469e42-54469ea6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54469e42(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar4 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  uVar1 = *(ushort *)(DAT_5447853c + (uVar4 >> 10) * 2);
  if (uVar1 == DAT_544786e4) {
    return CONCAT44((uVar4 >> 0x12) << 8,(uint)uVar1);
  }
  iVar3 = (int)(short)uVar1 << 6;
  uVar2 = (ushort)iVar3 >> 3;
  return CONCAT44(((int)(short)uVar1 & 0x3ffffffU) >> 0x12,
                  CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),uVar2) >> 8),
                           (byte)uVar2 >> 3) << 3);
}


