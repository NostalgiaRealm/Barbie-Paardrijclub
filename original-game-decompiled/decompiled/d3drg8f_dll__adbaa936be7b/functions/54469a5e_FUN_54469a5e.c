
/* ==== FUN_54469a5e @ 54469a5e ==== 
 * signature: undefined8 __stdcall FUN_54469a5e(void)
 * body: 54469a5e-54469aa3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54469a5e(void)

{
  uint uVar1;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar1 = (DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
          DAT_5447857c & _DAT_544785b4;
  return CONCAT44(CONCAT31((uint3)(uVar1 >> 0x12),0xff),
                  *(undefined4 *)(DAT_5447853c + (uVar1 >> 10) * 4));
}


