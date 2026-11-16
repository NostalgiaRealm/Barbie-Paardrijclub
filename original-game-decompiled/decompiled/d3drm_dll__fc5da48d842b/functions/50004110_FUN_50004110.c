
/* ==== FUN_50004110 @ 50004110 ==== 
 * signature: undefined4 __cdecl FUN_50004110(undefined4 * param_1, int param_2)
 * body: 50004110-5000417e
 */

undefined4 __cdecl FUN_50004110(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (((param_1 != (undefined4 *)0x0) && (param_1[3] == 0)) && (param_2 != 0)) {
    param_1[3] = param_2;
    puVar2 = FUN_50003e80(param_1,"");
    FUN_500360a0(param_2,puVar2);
    FUN_50035e30(param_2,FUN_50002df0,param_1);
    iVar1 = param_1[7];
    param_1[7] = iVar1 + -1;
    while (iVar1 != 0) {
      FUN_50035fb0(param_2);
      iVar1 = param_1[7];
      param_1[7] = iVar1 + -1;
    }
    return 0;
  }
  uVar3 = FUN_500134a0(0x8876030d);
  return uVar3;
}


