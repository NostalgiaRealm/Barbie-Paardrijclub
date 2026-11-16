
/* ==== FUN_54468f0c @ 54468f0c ==== 
 * signature: ulonglong __stdcall FUN_54468f0c(void)
 * body: 54468f0c-54468f6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_54468f0c(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar3 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  uVar2 = (uint)*(ushort *)(DAT_5447853c + (uVar3 >> 10) * 2);
  if (uVar2 == DAT_544786e4) {
    return (ulonglong)uVar2;
  }
  uVar1 = (ushort)(uVar2 << 6) >> 3;
  return CONCAT44(CONCAT31((uint3)(uVar3 >> 0x12),0xff),
                  CONCAT31((int3)(CONCAT22((short)((uVar2 << 6) >> 0x10),uVar1) >> 8),
                           (byte)uVar1 >> 3) << 3);
}


