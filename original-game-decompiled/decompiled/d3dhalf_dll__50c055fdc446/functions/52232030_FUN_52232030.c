
/* ==== FUN_52232030 @ 52232030 ==== 
 * signature: undefined4 __stdcall FUN_52232030(void)
 * body: 52232030-52232097
 */

undefined4 FUN_52232030(void)

{
  int iVar1;
  int extraout_ECX;
  float10 fVar2;
  
  iVar1 = 0;
  DAT_5224fd94 = &DAT_5223fc28;
  do {
    if (iVar1 == 0) {
      *DAT_5224fd94 = 0x4f000000;
    }
    else {
      if (DAT_5223c7e0 == 0) {
        fVar2 = (float10)1.0 / SQRT((float10)iVar1);
      }
      else {
        fVar2 = FUN_52232577();
        iVar1 = extraout_ECX;
      }
      DAT_5224fd94[iVar1] = (float)fVar2;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return 0;
}


