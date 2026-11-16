
/* ==== FUN_5888d340 @ 5888d340 ==== 
 * signature: undefined __stdcall FUN_5888d340(void)
 * body: 5888d340-5888d36c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_5888d340(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_5889c240;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_5889c344 = 0;
  _DAT_5889c348 = 0;
  _DAT_5889c350 = 0;
  _DAT_5889c354 = 0;
  _DAT_5889c358 = 0;
  return;
}


