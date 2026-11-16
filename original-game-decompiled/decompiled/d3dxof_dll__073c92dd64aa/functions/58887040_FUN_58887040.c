
/* ==== FUN_58887040 @ 58887040 ==== 
 * signature: undefined * __stdcall FUN_58887040(void)
 * body: 58887040-588870ae
 */

undefined * FUN_58887040(void)

{
  undefined *puVar1;
  
  if (DAT_58898098 != 0) {
    DAT_58898098 = 0;
    return (undefined *)0xff;
  }
  if (DAT_58898090 == 0) {
    if (*(int *)(DAT_58898088 + 0x14) == 1) {
      puVar1 = (undefined *)FUN_588870b0(DAT_58898088);
    }
    else {
      puVar1 = (undefined *)0xff;
      if (*(int *)(DAT_58898088 + 0x14) == 2) {
        puVar1 = FUN_58887610(DAT_58898088);
      }
    }
    if (puVar1 == (undefined *)0x37) {
      DAT_58898094 = 1;
      puVar1 = (undefined *)0x0;
    }
    return puVar1;
  }
  DAT_58898090 = 0;
  DAT_58898094 = 0;
  return (undefined *)0x0;
}


