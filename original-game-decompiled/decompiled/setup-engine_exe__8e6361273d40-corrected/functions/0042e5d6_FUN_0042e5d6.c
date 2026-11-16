
/* ==== FUN_0042e5d6 @ 0042e5d6 ==== 
 * signature: undefined __register FUN_0042e5d6(int param_1, int * param_2)
 * body: 0042e5d6-0042e5d7
 */

void FUN_0042e5d6(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_00403518(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_0042537c((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_00403600(param_2,(undefined4 *)(DelphiMetadata_0042e608 + 8));
    }
  }
  return;
}


