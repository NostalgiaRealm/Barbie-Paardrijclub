
/* ==== FUN_baac01b0 @ baac01b0 ==== 
 * signature: undefined __cdecl FUN_baac01b0(LPVOID param_1)
 * body: baac01b0-baac0203
 */

void __cdecl FUN_baac01b0(LPVOID param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != (LPVOID)0x0) {
    puVar2 = *(undefined4 **)((int)param_1 + 8);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      FUN_baac8b80(puVar2);
      puVar2 = puVar1;
    }
    *(undefined4 *)((int)param_1 + 8) = 0;
    puVar2 = *(undefined4 **)((int)param_1 + 0xc);
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      FUN_baac8b80(puVar2);
      puVar2 = puVar1;
    }
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    FUN_baac8b80(param_1);
  }
  return;
}


