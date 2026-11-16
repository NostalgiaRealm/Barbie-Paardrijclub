
/* ==== FUN_52224900 @ 52224900 ==== 
 * signature: int __cdecl FUN_52224900(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 52224900-52224938
 */

int __cdecl FUN_52224900(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_52222320();
  if (iVar2 == 0) {
    iVar2 = FUN_52222320();
    if (iVar2 == 0) {
      uVar1 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}


