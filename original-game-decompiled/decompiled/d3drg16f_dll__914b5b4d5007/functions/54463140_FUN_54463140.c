
/* ==== FUN_54463140 @ 54463140 ==== 
 * signature: undefined8 __stdcall FUN_54463140(void)
 * body: 54463140-544631ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54463140(void)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar4 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
          DAT_54478064 & _DAT_5447809c;
  bVar2 = *(byte *)((uVar4 >> 0xb) + DAT_5447801c);
  if ((uVar4 >> 10 & 1) != 0) {
    bVar2 = bVar2 >> 4;
  }
  uVar1 = *(undefined4 *)(DAT_54478020 + (bVar2 & 0xf) * 4);
  bVar2 = (byte)(bVar2 & 0xf) ^ (byte)DAT_544781ec;
  uVar3 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT44(CONCAT31((int3)(CONCAT22((ushort)(uVar4 >> 0x1b),CONCAT11(uVar3,bVar2)) >> 8),
                           -(bVar2 != 0)),
                  CONCAT22((short)uVar1,CONCAT11(uVar3,(char)((uint)uVar1 >> 0x10))));
}


