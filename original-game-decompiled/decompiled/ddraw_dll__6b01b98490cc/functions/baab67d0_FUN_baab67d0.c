
/* ==== FUN_baab67d0 @ baab67d0 ==== 
 * signature: undefined4 __cdecl FUN_baab67d0(int param_1)
 * body: baab67d0-baab6813
 */

undefined4 __cdecl FUN_baab67d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_baad9028;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (((*(int *)(*(int *)(iVar2 + 4) + 4) == param_1) &&
        (iVar1 = *(int *)(*(int *)(iVar2 + 4) + 0x2c), iVar1 != 0)) &&
       ((*(uint *)(*(int *)(iVar1 + 4) + 0x1c) & 0x10000000) == 0)) break;
    iVar2 = *(int *)(iVar2 + 8);
  }
  return *(undefined4 *)(*(int *)(iVar1 + 4) + 4);
}


