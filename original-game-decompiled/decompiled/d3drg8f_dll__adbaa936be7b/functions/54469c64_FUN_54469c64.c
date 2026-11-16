
/* ==== FUN_54469c64 @ 54469c64 ==== 
 * signature: undefined8 __stdcall FUN_54469c64(void)
 * body: 54469c64-54469cc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54469c64(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar1 = *(ushort *)
           (DAT_5447853c +
           (((DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
            DAT_5447857c & _DAT_544785b4) >> 10) * 2);
  uVar2 = (uint)uVar1 << 5;
  uVar3 = CONCAT11((char)(uVar2 >> 8),(char)uVar1 << 3) & 0xfcf8;
  return CONCAT44(CONCAT31((int3)(uVar3 >> 8),0xff),(uVar2 & 0x1f0000) << 3 | uVar3);
}


