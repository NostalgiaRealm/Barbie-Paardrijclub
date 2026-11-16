
/* ==== FUN_54464487 @ 54464487 ==== 
 * signature: undefined8 __stdcall FUN_54464487(void)
 * body: 54464487-544644dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54464487(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar2 = (uint)*(short *)(DAT_5447801c +
                          (((DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
                           DAT_54478064 & _DAT_5447809c) >> 10) * 2);
  iVar3 = uVar2 << 6;
  uVar1 = (ushort)iVar3 >> 3;
  return CONCAT44(uVar2 >> 0x18,
                  CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),uVar1) >> 8),
                           (byte)uVar1 >> 3) << 3);
}


