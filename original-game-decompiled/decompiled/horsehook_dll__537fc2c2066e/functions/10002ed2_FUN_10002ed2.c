
/* ==== FUN_10002ed2 @ 10002ed2 ==== 
 * signature: undefined4 * __stdcall FUN_10002ed2(void)
 * body: 10002ed2-10002f82
 */

undefined4 * FUN_10002ed2(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_10005584 == DAT_10005574) {
    pvVar2 = HeapReAlloc(DAT_100057a8,0,DAT_10005588,(DAT_10005574 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_10005574 = DAT_10005574 + 0x10;
    DAT_10005588 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_10005588 + DAT_10005584 * 0x14);
  pvVar2 = HeapAlloc(DAT_100057a8,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_10005584 = DAT_10005584 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_100057a8,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


