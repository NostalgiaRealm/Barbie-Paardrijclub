
/* ==== FUN_0042e5d8 @ 0042e5d8 ==== 
 * signature: undefined __register FUN_0042e5d8(int param_1, int * param_2)
 * body: 0042e5d8-0042e606
 */

void FUN_0042e5d8(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_00403518(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_0042537c((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_00403600(param_2,(undefined4 *)(DelphiKnownData_0042e608 + 8));
    }
  }
  return;
}


