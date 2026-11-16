
/* ==== FUN_54468d9b @ 54468d9b ==== 
 * signature: undefined8 __stdcall FUN_54468d9b(void)
 * body: 54468d9b-54468de3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_54468d9b(void)

{
  uint uVar1;
  
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  uVar1 = *(uint *)(DAT_5447853c +
                   (((DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
                    DAT_5447857c & _DAT_544785b4) >> 10) * 4);
  return CONCAT44(uVar1 >> 0x18,uVar1);
}


