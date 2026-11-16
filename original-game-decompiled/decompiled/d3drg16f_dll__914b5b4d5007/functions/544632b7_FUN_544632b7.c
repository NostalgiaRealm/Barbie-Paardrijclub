
/* ==== FUN_544632b7 @ 544632b7 ==== 
 * signature: undefined8 __stdcall FUN_544632b7(void)
 * body: 544632b7-544632ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_544632b7(void)

{
  uint uVar1;
  
  DAT_54478064 = DAT_54478064 + _DAT_54478084;
  DAT_5447806c = DAT_5447806c + _DAT_5447808c;
  uVar1 = *(uint *)(DAT_5447801c +
                   (((DAT_5447806c & _DAT_544780a0) << ((byte)DAT_544780a4 & 0x1f) |
                    DAT_54478064 & _DAT_5447809c) >> 10) * 4);
  return CONCAT44(uVar1 >> 0x18,uVar1);
}


