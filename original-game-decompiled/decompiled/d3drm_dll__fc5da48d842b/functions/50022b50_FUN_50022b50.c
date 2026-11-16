
/* ==== FUN_50022b50 @ 50022b50 ==== 
 * signature: undefined4 __cdecl FUN_50022b50(int param_1)
 * body: 50022b50-50022bae
 */

undefined4 __cdecl FUN_50022b50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    return 0;
  }
  iVar1 = FUN_50022b00(param_1);
  if (iVar1 == 0) {
    switch(*(undefined4 *)(param_1 + 0x2c)) {
    case 0:
      return 0;
    case 1:
    case 3:
    case 4:
      return 1;
    case 2:
      uVar2 = FUN_50022bd0();
      return uVar2;
    default:
      return 0;
    }
  }
  return 0;
}


