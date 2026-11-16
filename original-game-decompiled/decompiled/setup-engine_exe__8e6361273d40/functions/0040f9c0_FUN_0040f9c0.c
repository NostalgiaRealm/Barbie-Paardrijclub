
/* ==== FUN_0040f9c0 @ 0040f9c0 ==== 
 * signature: undefined __register FUN_0040f9c0(int param_1, char * param_2)
 * body: 0040f9c0-0040fa2c
 */

void FUN_0040f9c0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  
  iVar1 = FUN_00406e10(param_2,(char *)(DelphiKnownData_0040fa2d + 0xb));
  if (iVar1 == 0) {
    FUN_004106e0(param_1,8,extraout_ECX);
    return;
  }
  iVar1 = FUN_00406e10(param_2,(char *)(DelphiKnownData_0040fa2d + 0x1b));
  if (iVar1 == 0) {
    FUN_004106e0(param_1,9,extraout_ECX_00);
  }
  else {
    iVar1 = FUN_00406e10(param_2,(char *)(DelphiKnownData_0040fa2d + 0x2b));
    if (iVar1 == 0) {
      FUN_004106e0(param_1,0xd,extraout_ECX_01);
    }
    else {
      FUN_004106e0(param_1,7,extraout_ECX_01);
      FUN_0041063c(param_1,param_2,extraout_ECX_02);
    }
  }
  return;
}


