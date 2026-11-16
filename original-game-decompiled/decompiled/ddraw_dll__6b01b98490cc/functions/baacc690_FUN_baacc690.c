
/* ==== FUN_baacc690 @ baacc690 ==== 
 * signature: undefined __cdecl FUN_baacc690(int param_1)
 * body: baacc690-baacc6bf
 */

void __cdecl FUN_baacc690(int param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0x20) & 0x800) != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + -4);
    pvVar2 = *(LPVOID *)(iVar1 + 0x1c);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_baac8b80(pvVar2);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
  }
  return;
}


