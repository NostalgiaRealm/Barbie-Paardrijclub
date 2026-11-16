
/* ==== FUN_54468e47 @ 54468e47 ==== 
 * signature: ulonglong __stdcall FUN_54468e47(void)
 * body: 54468e47-54468eb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_54468e47(void)

{
  ushort uVar1;
  uint uVar2;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar1 = *(ushort *)
           (DAT_5447853c +
           (((DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
            DAT_5447857c & _DAT_544785b4) >> 10) * 2);
  uVar2 = (uint)uVar1;
  if (uVar2 == DAT_544786e4) {
    return (ulonglong)uVar2;
  }
  return CONCAT44(0xff,(uVar2 << 5 & 0x1f0000) << 3 |
                       CONCAT11((char)((uVar2 << 5) >> 8),(char)uVar1 << 3) & 0xfcf8);
}


