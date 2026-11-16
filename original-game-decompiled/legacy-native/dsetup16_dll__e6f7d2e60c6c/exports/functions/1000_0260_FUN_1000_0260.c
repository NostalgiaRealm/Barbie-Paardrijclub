
/* ==== FUN_1000_0260 @ 1000:0260 ==== 
 * signature: undefined __cdecl16far FUN_1000_0260(void)
 * body: 1000:0260-1000:0278;1000:027a-1000:0298
 */

undefined2 __cdecl16far
FUN_1000_0260(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_1000_0dac();
  if (in_DX == 0 && iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1000_0b1a(param_1,param_2,param_3,param_4,param_5,iVar1,in_DX);
  }
  return uVar2;
}


