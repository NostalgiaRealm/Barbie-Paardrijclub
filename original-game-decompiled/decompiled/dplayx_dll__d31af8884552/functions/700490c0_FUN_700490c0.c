
/* ==== FUN_700490c0 @ 700490c0 ==== 
 * signature: undefined __cdecl FUN_700490c0(int param_1)
 * body: 700490c0-70049109
 */

void __cdecl FUN_700490c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[5];
    if ((LPVOID)*puVar2 != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)*puVar2);
    }
    if ((LPVOID)puVar2[2] != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)puVar2[2]);
    }
    FUN_70057c00(puVar2);
    puVar2 = puVar1;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}


