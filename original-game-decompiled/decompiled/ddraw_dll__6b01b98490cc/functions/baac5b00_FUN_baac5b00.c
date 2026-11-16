
/* ==== FUN_baac5b00 @ baac5b00 ==== 
 * signature: undefined4 __cdecl FUN_baac5b00(HANDLE param_1, undefined4 param_2, int param_3)
 * body: baac5b00-baac5b2b
 */

undefined4 __cdecl FUN_baac5b00(HANDLE param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_3 + 0xfffU >> 0xc;
  if (uVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_baac5b30(param_1,param_2,0,uVar1);
  return uVar2;
}


