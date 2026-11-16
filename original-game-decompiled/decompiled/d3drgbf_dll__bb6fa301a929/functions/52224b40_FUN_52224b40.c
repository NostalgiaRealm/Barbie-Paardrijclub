
/* ==== FUN_52224b40 @ 52224b40 ==== 
 * signature: undefined4 __stdcall FUN_52224b40(void)
 * body: 52224b40-52224ba7
 */

undefined4 FUN_52224b40(void)

{
  int iVar1;
  int extraout_ECX;
  float10 fVar2;
  
  iVar1 = 0;
  DAT_52248384 = &DAT_52237b58;
  do {
    if (iVar1 == 0) {
      *DAT_52248384 = 0x4f000000;
    }
    else {
      if (DAT_5223697c == 0) {
        fVar2 = (float10)1.0 / SQRT((float10)iVar1);
      }
      else {
        fVar2 = FUN_5222d2e7();
        iVar1 = extraout_ECX;
      }
      DAT_52248384[iVar1] = (float)fVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return 0;
}


