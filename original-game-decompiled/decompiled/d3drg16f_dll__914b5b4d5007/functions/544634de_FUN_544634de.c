
/* ==== FUN_544634de @ 544634de ==== 
 * signature: undefined8 __stdcall FUN_544634de(void)
 * body: 544634de-54463542
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544634de(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar4 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
          DAT_54478064 & _DAT_5447809c;
  uVar1 = *(ushort *)(DAT_5447801c + (uVar4 >> 10) * 2);
  if (uVar1 == DAT_544781ec) {
    return CONCAT44((uVar4 >> 0x12) << 8,(uint)uVar1);
  }
  iVar3 = (int)(short)uVar1 << 6;
  uVar2 = (ushort)iVar3 >> 3;
  return CONCAT44(((int)(short)uVar1 & 0x3ffffffU) >> 0x12,
                  CONCAT31((int3)(CONCAT22((short)((uint)iVar3 >> 0x10),uVar2) >> 8),
                           (byte)uVar2 >> 3) << 3);
}


