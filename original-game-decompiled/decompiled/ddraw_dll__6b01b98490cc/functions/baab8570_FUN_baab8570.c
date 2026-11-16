
/* ==== FUN_baab8570 @ baab8570 ==== 
 * signature: undefined __cdecl FUN_baab8570(int param_1)
 * body: baab8570-baab85b8
 */

void __cdecl FUN_baab8570(int param_1)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = *(LPVOID *)(param_1 + 0xc);
  while (pvVar2 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 4);
    FUN_baac8b80(pvVar2);
    pvVar2 = pvVar1;
  }
  pvVar2 = *(LPVOID *)(param_1 + 0x10);
  while (pvVar2 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 4);
    FUN_baac8b80(pvVar2);
    pvVar2 = pvVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


