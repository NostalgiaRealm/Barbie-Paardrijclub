
/* ==== FUN_52224b60 @ 52224b60 ==== 
 * signature: undefined4 __stdcall FUN_52224b60(void)
 * body: 52224b60-52224bc7
 */

undefined4 FUN_52224b60(void)

{
  int iVar1;
  int extraout_ECX;
  float10 fVar2;
  
  iVar1 = 0;
  DAT_522493a4 = &DAT_52238b78;
  do {
    if (iVar1 == 0) {
      *DAT_522493a4 = 0x4f000000;
    }
    else {
      if (DAT_5223799c == 0) {
        fVar2 = (float10)1.0 / SQRT((float10)iVar1);
      }
      else {
        fVar2 = FUN_5222d4f7();
        iVar1 = extraout_ECX;
      }
      DAT_522493a4[iVar1] = (float)fVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return 0;
}


