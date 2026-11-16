
/* ==== FUN_5888a1f0 @ 5888a1f0 ==== 
 * signature: undefined4 __cdecl FUN_5888a1f0(int param_1, int * param_2)
 * body: 5888a1f0-5888a215
 */

undefined4 __cdecl FUN_5888a1f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_5888a220(param_1);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_58884fe0();
  }
  return uVar2;
}


