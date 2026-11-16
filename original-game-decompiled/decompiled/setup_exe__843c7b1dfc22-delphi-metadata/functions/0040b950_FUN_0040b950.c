
/* ==== FUN_0040b950 @ 0040b950 ==== 
 * signature: undefined __register FUN_0040b950(int param_1, int * param_2)
 * body: 0040b950-0040b97e
 */

void FUN_0040b950(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_00403210(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_004068ec((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_004032d4(param_2,(undefined4 *)(DelphiMetadata_0040b980 + 8));
    }
  }
  return;
}


