
/* ==== FUN_00401309 @ 00401309 ==== 
 * signature: undefined __stdcall FUN_00401309(void)
 * body: 00401309-0040134a
 */

void FUN_00401309(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_004010c0(-1);
  puVar3 = DAT_00406fd0;
  while (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    iVar4 = *piVar1;
    while (iVar4 != 0) {
      FreeLibrary((HMODULE)puVar3[1]);
      iVar4 = *piVar1 + -1;
      *piVar1 = iVar4;
    }
    puVar2 = (undefined4 *)*puVar3;
    FUN_00401f1a(puVar3);
    puVar3 = puVar2;
  }
  return;
}


