
/* ==== FUN_54469deb @ 54469deb ==== 
 * signature: undefined8 __stdcall FUN_54469deb(void)
 * body: 54469deb-54469e41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54469deb(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar2 = (uint)*(short *)(DAT_5447853c +
                          (((DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
                           DAT_5447857c & _DAT_544785b4) >> 10) * 2);
  iVar3 = uVar2 << 6;
  uVar1 = (ushort)iVar3 >> 3;
  return CONCAT44(uVar2 >> 0x18,
                  CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),uVar1) >> 8),
                           (byte)uVar1 >> 3) << 3);
}


