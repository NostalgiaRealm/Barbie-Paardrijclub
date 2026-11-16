
/* ==== FUN_10003820 @ 10003820 ==== 
 * signature: undefined __cdecl FUN_10003820(int param_1, int * param_2)
 * body: 10003820-1000389a
 */

void __cdecl FUN_10003820(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_8 [8];
  
  FUN_10004200((int)local_8,param_2 + 4,8);
  uVar1 = (param_2[4] & 0x1f8U) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38;
  }
  else {
    iVar2 = 0x78;
  }
  FUN_10003770(param_2,0x10008688,iVar2 - uVar1);
  FUN_10003770(param_2,(int)local_8,8);
  FUN_10004200(param_1,param_2,0x10);
  FUN_100042d0(param_2,0,0x58);
  return;
}


