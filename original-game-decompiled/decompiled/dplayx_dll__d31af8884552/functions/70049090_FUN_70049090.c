
/* ==== FUN_70049090 @ 70049090 ==== 
 * signature: undefined __cdecl FUN_70049090(int param_1)
 * body: 70049090-700490b8
 */

void __cdecl FUN_70049090(int param_1)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = *(LPVOID *)(param_1 + 0x54);
  while (pvVar2 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x24);
    FUN_700432a0(pvVar2);
    pvVar2 = pvVar1;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


