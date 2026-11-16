
/* ==== FUN_54463428 @ 54463428 ==== 
 * signature: ulonglong __stdcall FUN_54463428(void)
 * body: 54463428-54463486
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_54463428(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar3 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
          DAT_54478064 & _DAT_5447809c;
  uVar2 = (uint)*(ushort *)(DAT_5447801c + (uVar3 >> 10) * 2);
  if (uVar2 == DAT_544781ec) {
    return (ulonglong)uVar2;
  }
  uVar1 = (ushort)(uVar2 << 6) >> 3;
  return CONCAT44(CONCAT31((uint3)(uVar3 >> 0x12),0xff),
                  CONCAT31((int3)(CONCAT22((short)((uVar2 << 6) >> 0x10),uVar1) >> 8),
                           (byte)uVar1 >> 3) << 3);
}


