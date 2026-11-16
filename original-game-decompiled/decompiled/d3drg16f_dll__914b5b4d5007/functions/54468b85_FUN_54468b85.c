
/* ==== FUN_54468b85 @ 54468b85 ==== 
 * signature: undefined8 __stdcall FUN_54468b85(void)
 * body: 54468b85-54468bdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54468b85(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar3 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  uVar1 = *(undefined4 *)(DAT_54478540 + (uint)*(byte *)((uVar3 >> 10) + DAT_5447853c) * 4);
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT44(CONCAT22((ushort)(uVar3 >> 0x1a),CONCAT11(uVar2,0xff)),
                  CONCAT22((short)uVar1,CONCAT11(uVar2,(char)((uint)uVar1 >> 0x10))));
}


