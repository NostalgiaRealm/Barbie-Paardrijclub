
/* ==== FUN_baac9ac0 @ baac9ac0 ==== 
 * signature: undefined4 __cdecl FUN_baac9ac0(int param_1, int param_2, int param_3)
 * body: baac9ac0-baac9afc
 */

undefined4 __cdecl FUN_baac9ac0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  while( true ) {
    if (param_3 < 1) {
      return 0;
    }
    param_3 = param_3 + -1;
    iVar1 = FUN_baac99d0(param_1,param_2);
    if (iVar1 != 0) break;
    param_2 = param_2 + 0x20;
  }
  return 1;
}


