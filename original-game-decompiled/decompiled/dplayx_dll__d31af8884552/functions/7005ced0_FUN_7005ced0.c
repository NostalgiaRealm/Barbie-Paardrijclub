
/* ==== FUN_7005ced0 @ 7005ced0 ==== 
 * signature: undefined4 __cdecl FUN_7005ced0(int param_1)
 * body: 7005ced0-7005cf12
 */

undefined4 __cdecl FUN_7005ced0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x44) != 0) && (*(uint *)(param_1 + 0x40) < 2)) {
    puVar1 = *(undefined4 **)(param_1 + 0x58);
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      iVar2 = FUN_7005ced0(puVar1[1]);
      if (iVar2 != 0) break;
      puVar1 = (undefined4 *)*puVar1;
    }
    return 1;
  }
  return 1;
}


