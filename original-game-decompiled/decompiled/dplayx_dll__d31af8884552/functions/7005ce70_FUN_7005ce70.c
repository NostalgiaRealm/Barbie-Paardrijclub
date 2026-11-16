
/* ==== FUN_7005ce70 @ 7005ce70 ==== 
 * signature: undefined4 __cdecl FUN_7005ce70(int param_1, int param_2)
 * body: 7005ce70-7005cece
 */

undefined4 __cdecl FUN_7005ce70(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_70048c60(*(undefined4 *)(param_1 + 0x4c),
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x1c) + 8));
  if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) && (param_2 != 0)) {
    return 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = FUN_7005ce70(puVar1[1],1);
    if (iVar2 != 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}


