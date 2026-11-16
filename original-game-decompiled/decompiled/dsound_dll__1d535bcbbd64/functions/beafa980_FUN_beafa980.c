
/* ==== FUN_beafa980 @ beafa980 ==== 
 * signature: undefined4 __cdecl FUN_beafa980(int param_1)
 * body: beafa980-beafa9b6
 */

undefined4 __cdecl FUN_beafa980(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  for (iVar1 = *(int *)(DAT_beb0d000 + 0x40); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if ((*(int *)(iVar1 + 0x1c) == param_1) && (3 < *(uint *)(iVar1 + 0x20))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


