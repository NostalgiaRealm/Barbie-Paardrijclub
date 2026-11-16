
/* ==== FUN_beb08ef0 @ beb08ef0 ==== 
 * signature: int __cdecl FUN_beb08ef0(uint param_1)
 * body: beb08ef0-beb08f18
 */

int __cdecl FUN_beb08ef0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_beb0db68;
  do {
    if (param_1 <= *puVar2) break;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (puVar2 < (uint *)0xbeb0ea71);
  return (iVar1 * 5 + -0x12d4) * 2;
}


