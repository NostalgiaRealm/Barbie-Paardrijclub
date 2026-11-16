
/* ==== FUN_007e5f2f @ 007e5f2f ==== 
 * signature: undefined __stdcall FUN_007e5f2f(void)
 * body: 007e5f2f-007e5f57
 */

void FUN_007e5f2f(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00861960;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00861840 = 0;
  DAT_0086185c = 0;
  DAT_00861a64 = 0;
  DAT_00861850 = 0;
  DAT_00861854 = 0;
  DAT_00861858 = 0;
  return;
}


