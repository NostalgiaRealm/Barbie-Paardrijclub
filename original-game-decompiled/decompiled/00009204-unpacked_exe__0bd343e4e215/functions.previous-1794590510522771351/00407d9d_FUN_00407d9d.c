
/* ==== FUN_00407d9d @ 00407d9d ==== 
 * signature: undefined __register FUN_00407d9d(int param_1, int * param_2)
 * body: 00407d9d-00407d9f
 */

void FUN_00407d9d(int param_1,int *param_2)

{
  byte *pbVar1;
  
  FUN_0040320c(param_2,param_1);
  if (*param_2 != 0) {
    pbVar1 = (byte *)FUN_00406fbc((LPCSTR)*param_2);
    if (0x2e < *pbVar1) {
      FUN_004032f4(param_2,(undefined4 *)&DAT_00407dd8);
    }
  }
  return;
}


