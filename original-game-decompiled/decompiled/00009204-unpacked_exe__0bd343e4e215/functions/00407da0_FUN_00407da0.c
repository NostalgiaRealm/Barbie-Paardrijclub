
/* ==== FUN_00407da0 @ 00407da0 ==== 
 * signature: undefined __register FUN_00407da0(int param_1, int * param_2)
 * body: 00407da0-00407dce
 */

void FUN_00407da0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_0040320c(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_00406fbc((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_004032f4(param_2,(undefined4 *)(DelphiData_00407dcf + 9));
    }
  }
  return;
}


