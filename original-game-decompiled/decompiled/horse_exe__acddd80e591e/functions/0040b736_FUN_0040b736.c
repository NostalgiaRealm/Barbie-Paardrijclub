
/* ==== FUN_0040b736 @ 0040b736 ==== 
 * signature: undefined __stdcall FUN_0040b736(void)
 * body: 0040b736-0040b75e
 */

void FUN_0040b736(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00410080;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0040ff68 = 0;
  DAT_0040ff7c = 0;
  DAT_00410184 = 0;
  DAT_0040ff70 = 0;
  DAT_0040ff74 = 0;
  DAT_0040ff78 = 0;
  return;
}


