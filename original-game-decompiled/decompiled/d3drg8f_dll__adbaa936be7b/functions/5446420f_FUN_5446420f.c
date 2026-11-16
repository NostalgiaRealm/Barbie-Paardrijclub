
/* ==== FUN_5446420f @ 5446420f ==== 
 * signature: undefined __stdcall FUN_5446420f(void)
 * body: 5446420f-54464262
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5446420f(void)

{
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  if (*(int *)(DAT_5447801c +
              (((DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
               DAT_54478064 & _DAT_5447809c) >> 10) * 4) != DAT_544781ec) {
    return;
  }
  return;
}


