
/* ==== FUN_54468bde @ 54468bde ==== 
 * signature: undefined8 __stdcall FUN_54468bde(void)
 * body: 54468bde-54468c23
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54468bde(void)

{
  uint uVar1;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar1 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  return CONCAT44(CONCAT31((uint3)(uVar1 >> 0x12),0xff),
                  *(undefined4 *)(DAT_5447853c + (uVar1 >> 10) * 4));
}


