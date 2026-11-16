
/* ==== FUN_10001b30 @ 10001b30 ==== 
 * signature: undefined __stdcall FUN_10001b30(void)
 * body: 10001b30-10001ba4
 */

void FUN_10001b30(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < DAT_10005584) {
    puVar2 = (undefined4 *)((int)DAT_10005588 + 0xc);
    do {
      VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
      VirtualFree((LPVOID)*puVar2,0,0x8000);
      HeapFree(DAT_100057a8,0,(LPVOID)puVar2[1]);
      puVar2 = puVar2 + 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_10005584);
  }
  HeapFree(DAT_100057a8,0,DAT_10005588);
  HeapDestroy(DAT_100057a8);
  return;
}


