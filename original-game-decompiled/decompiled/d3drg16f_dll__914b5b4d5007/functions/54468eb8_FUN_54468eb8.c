
/* ==== FUN_54468eb8 @ 54468eb8 ==== 
 * signature: undefined8 __stdcall FUN_54468eb8(void)
 * body: 54468eb8-54468f0b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54468eb8(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar3 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  iVar2 = (uint)*(ushort *)(DAT_5447853c + (uVar3 >> 10) * 2) << 6;
  uVar1 = (ushort)iVar2 >> 3;
  return CONCAT44(CONCAT31((uint3)(uVar3 >> 0x12),0xff),
                  CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),uVar1) >> 8),
                           (byte)uVar1 >> 3) << 3);
}


