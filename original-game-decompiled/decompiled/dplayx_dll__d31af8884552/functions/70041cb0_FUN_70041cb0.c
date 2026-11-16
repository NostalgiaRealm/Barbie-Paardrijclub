
/* ==== FUN_70041cb0 @ 70041cb0 ==== 
 * signature: undefined4 __cdecl FUN_70041cb0(int param_1)
 * body: 70041cb0-70041ced
 */

undefined4 __cdecl FUN_70041cb0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[0x12];
    if ((puVar2[1] & 8) == 0) {
      FUN_7004a920(param_1,puVar2,0);
    }
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffd;
  return 0;
}


