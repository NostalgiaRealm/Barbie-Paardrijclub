
/* ==== FUN_544699a4 @ 544699a4 ==== 
 * signature: undefined8 __stdcall FUN_544699a4(void)
 * body: 544699a4-54469a04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544699a4(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint uVar4;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar4 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  bVar1 = *(byte *)((uVar4 >> 0xb) + DAT_5447853c);
  if ((uVar4 >> 10 & 1) != 0) {
    bVar1 = bVar1 >> 4;
  }
  uVar2 = *(undefined4 *)(DAT_54478540 + (bVar1 & 0xf) * 4);
  uVar3 = (undefined1)((uint)uVar2 >> 8);
  return CONCAT44(CONCAT22((ushort)(uVar4 >> 0x1b),CONCAT11(uVar3,0xff)),
                  CONCAT22((short)uVar2,CONCAT11(uVar3,(char)((uint)uVar2 >> 0x10))));
}


