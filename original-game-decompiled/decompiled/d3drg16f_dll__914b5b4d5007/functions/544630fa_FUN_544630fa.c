
/* ==== FUN_544630fa @ 544630fa ==== 
 * signature: undefined8 __stdcall FUN_544630fa(void)
 * body: 544630fa-5446313f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544630fa(void)

{
  uint uVar1;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar1 = (DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
          DAT_54478064 & _DAT_5447809c;
  return CONCAT44(CONCAT31((uint3)(uVar1 >> 0x12),0xff),
                  *(undefined4 *)(DAT_5447801c + (uVar1 >> 10) * 4));
}


