
/* ==== FUN_54463300 @ 54463300 ==== 
 * signature: undefined8 __stdcall FUN_54463300(void)
 * body: 54463300-54463362
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54463300(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar1 = *(ushort *)
           (DAT_5447801c +
           (((DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
            DAT_54478064 & _DAT_5447809c) >> 10) * 2);
  uVar2 = (uint)uVar1 << 5;
  uVar3 = CONCAT11((char)(uVar2 >> 8),(char)uVar1 << 3) & 0xfcf8;
  return CONCAT44(CONCAT31((int3)(uVar3 >> 8),0xff),(uVar2 & 0x1f0000) << 3 | uVar3);
}


