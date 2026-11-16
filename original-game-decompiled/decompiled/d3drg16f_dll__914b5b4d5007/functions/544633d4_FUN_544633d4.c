
/* ==== FUN_544633d4 @ 544633d4 ==== 
 * signature: undefined8 __stdcall FUN_544633d4(void)
 * body: 544633d4-54463427
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544633d4(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar3 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
          DAT_54478064 & _DAT_5447809c;
  iVar2 = (uint)*(ushort *)(DAT_5447801c + (uVar3 >> 10) * 2) << 6;
  uVar1 = (ushort)iVar2 >> 3;
  return CONCAT44(CONCAT31((uint3)(uVar3 >> 0x12),0xff),
                  CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),uVar1) >> 8),
                           (byte)uVar1 >> 3) << 3);
}


