
/* ==== FUN_20015466 @ 20015466 ==== 
 * signature: undefined __stdcall FUN_20015466(void)
 * body: 20015466-20015491
 */

void FUN_20015466(void)

{
  uint uVar1;
  char *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    uVar1 = (int)*unaff_ESI << 8 ^ 0xffff8000;
    *unaff_EDI = uVar1 + *unaff_EDI;
    unaff_EDI[1] = uVar1 + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_EDI < DAT_20041010);
  return;
}


