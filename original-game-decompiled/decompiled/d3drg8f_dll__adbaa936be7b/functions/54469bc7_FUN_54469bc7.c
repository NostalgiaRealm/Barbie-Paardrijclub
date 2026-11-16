
/* ==== FUN_54469bc7 @ 54469bc7 ==== 
 * signature: undefined __stdcall FUN_54469bc7(void)
 * body: 54469bc7-54469c1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_54469bc7(void)

{
  DAT_5447857c = DAT_5447857c + _DAT_5447859c;
  DAT_54478584 = DAT_54478584 + _DAT_544785a4;
  if (*(int *)(DAT_5447853c +
              (((DAT_54478584 & _DAT_544785b8) << ((byte)DAT_544785bc & 0x1f) |
               DAT_5447857c & _DAT_544785b4) >> 10) * 4) != DAT_544786e4) {
    return;
  }
  return;
}


