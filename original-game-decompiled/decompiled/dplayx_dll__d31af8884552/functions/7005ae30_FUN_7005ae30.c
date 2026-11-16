
/* ==== FUN_7005ae30 @ 7005ae30 ==== 
 * signature: undefined __stdcall FUN_7005ae30(void)
 * body: 7005ae30-7005ae79
 */

void FUN_7005ae30(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_700678c0;
  while (puVar2 != (undefined4 *)0x0) {
    if ((LPVOID)*puVar2 != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)*puVar2);
    }
    if ((LPVOID)puVar2[1] != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)puVar2[1]);
    }
    puVar1 = (undefined4 *)puVar2[8];
    FUN_70057c00(puVar2);
    puVar2 = puVar1;
  }
  DAT_700678c0 = (undefined4 *)0x0;
  return;
}


