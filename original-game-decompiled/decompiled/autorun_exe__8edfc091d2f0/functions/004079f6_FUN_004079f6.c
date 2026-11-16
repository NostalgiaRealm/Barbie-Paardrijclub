
/* ==== FUN_004079f6 @ 004079f6 ==== 
 * signature: undefined __stdcall FUN_004079f6(void)
 * body: 004079f6-00407a1e
 */

void FUN_004079f6(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0040f880;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040f754 = 0;
  DAT_0040f76c = 0;
  DAT_0040f984 = 0;
  DAT_0040f760 = 0;
  DAT_0040f764 = 0;
  DAT_0040f768 = 0;
  return;
}


