
/* ==== FUN_0047f140 @ 0047f140 ==== 
 * signature: undefined __stdcall FUN_0047f140(void)
 * body: 0047f140-0047f17f
 */

void FUN_0047f140(void)

{
  uint uVar1;
  
  if ((DAT_00808150 != 0) && (DAT_008253d8 == 0)) {
    DAT_008253d8 = 1;
    uVar1 = FUN_0047e6f0();
    if (DAT_00808150 < uVar1) {
      FUN_0047eee0(uVar1 - DAT_00808150);
    }
    DAT_008253d8 = 0;
  }
  return;
}


