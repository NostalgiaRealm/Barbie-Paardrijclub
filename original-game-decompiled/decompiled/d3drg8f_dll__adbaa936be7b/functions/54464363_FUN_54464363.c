
/* ==== FUN_54464363 @ 54464363 ==== 
 * signature: ulonglong __stdcall FUN_54464363(void)
 * body: 54464363-544643d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_54464363(void)

{
  ushort uVar1;
  uint uVar2;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar1 = *(ushort *)
           (DAT_5447801c +
           (((DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
            DAT_54478064 & _DAT_5447809c) >> 10) * 2);
  uVar2 = (uint)uVar1;
  if (uVar2 == DAT_544781ec) {
    return (ulonglong)uVar2;
  }
  return CONCAT44(0xff,(uVar2 << 5 & 0x1f0000) << 3 |
                       CONCAT11((char)((uVar2 << 5) >> 8),(char)uVar1 << 3) & 0xfcf8);
}


