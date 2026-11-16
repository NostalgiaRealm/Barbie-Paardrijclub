
/* ==== FUN_2bfd78dd @ 2bfd78dd ==== 
 * signature: undefined4 __fastcall FUN_2bfd78dd(int param_1)
 * body: 2bfd78dd-2bfd78e8
 */

undefined4 __fastcall FUN_2bfd78dd(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}


