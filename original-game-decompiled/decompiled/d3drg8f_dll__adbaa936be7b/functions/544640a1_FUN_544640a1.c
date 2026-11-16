
/* ==== FUN_544640a1 @ 544640a1 ==== 
 * signature: undefined8 __stdcall FUN_544640a1(void)
 * body: 544640a1-544640f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544640a1(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar3 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
          DAT_54478064 & _DAT_5447809c;
  uVar1 = *(undefined4 *)(DAT_54478020 + (uint)*(byte *)((uVar3 >> 10) + DAT_5447801c) * 4);
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT44(CONCAT22((ushort)(uVar3 >> 0x1a),CONCAT11(uVar2,0xff)),
                  CONCAT22((short)uVar1,CONCAT11(uVar2,(char)((uint)uVar1 >> 0x10))));
}


