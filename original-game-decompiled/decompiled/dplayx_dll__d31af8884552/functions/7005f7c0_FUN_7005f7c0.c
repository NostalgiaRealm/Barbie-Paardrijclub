
/* ==== FUN_7005f7c0 @ 7005f7c0 ==== 
 * signature: undefined __cdecl FUN_7005f7c0(int param_1)
 * body: 7005f7c0-7005f7ec
 */

void __cdecl FUN_7005f7c0(int param_1)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = *(LPVOID *)(param_1 + 0x28);
  while (param_1 - (int)pvVar2 != -0x18) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x10);
    FUN_7005f780(param_1,pvVar2);
    pvVar2 = pvVar1;
  }
  return;
}


