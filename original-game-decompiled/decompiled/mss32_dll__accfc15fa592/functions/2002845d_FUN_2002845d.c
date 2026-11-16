
/* ==== FUN_2002845d @ 2002845d ==== 
 * signature: float10 __stdcall FUN_2002845d(void)
 * body: 2002845d-20028491
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_2002845d(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_20028531();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_2003c6d0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_2003c6d0;
    }
  }
  return fVar2;
}


