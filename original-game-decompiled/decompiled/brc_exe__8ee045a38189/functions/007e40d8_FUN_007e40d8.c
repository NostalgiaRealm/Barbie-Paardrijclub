
/* ==== FUN_007e40d8 @ 007e40d8 ==== 
 * signature: undefined4 * __stdcall FUN_007e40d8(void)
 * body: 007e40d8-007e4188
 */

undefined4 * FUN_007e40d8(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00861a78 == DAT_00861a68) {
    pvVar2 = HeapReAlloc(DAT_00862aa4,0,DAT_00861a7c,(DAT_00861a68 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00861a68 = DAT_00861a68 + 0x10;
    DAT_00861a7c = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_00861a7c + DAT_00861a78 * 0x14);
  pvVar2 = HeapAlloc(DAT_00862aa4,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00861a78 = DAT_00861a78 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_00862aa4,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


