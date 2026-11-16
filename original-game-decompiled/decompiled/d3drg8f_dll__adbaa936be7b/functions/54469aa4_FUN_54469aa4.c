
/* ==== FUN_54469aa4 @ 54469aa4 ==== 
 * signature: undefined8 __stdcall FUN_54469aa4(void)
 * body: 54469aa4-54469b0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54469aa4(void)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar4 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  bVar2 = *(byte *)((uVar4 >> 0xb) + DAT_5447853c);
  if ((uVar4 >> 10 & 1) != 0) {
    bVar2 = bVar2 >> 4;
  }
  uVar1 = *(undefined4 *)(DAT_54478540 + (bVar2 & 0xf) * 4);
  bVar2 = (byte)(bVar2 & 0xf) ^ (byte)DAT_544786e4;
  uVar3 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT44(CONCAT31((int3)(CONCAT22((ushort)(uVar4 >> 0x1b),CONCAT11(uVar3,bVar2)) >> 8),
                           -(bVar2 != 0)),
                  CONCAT22((short)uVar1,CONCAT11(uVar3,(char)((uint)uVar1 >> 0x10))));
}


