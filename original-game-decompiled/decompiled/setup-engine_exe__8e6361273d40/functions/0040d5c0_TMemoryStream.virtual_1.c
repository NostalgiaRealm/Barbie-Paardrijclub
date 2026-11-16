
/* ==== TMemoryStream.virtual_1 @ 0040d5c0 ==== 
 * signature: uint __register TMemoryStream.virtual_1(int * param_1, undefined4 * param_2, uint param_3)
 * body: 0040d5c0-0040d60f
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoryStream.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoryStream.virtual_1 */

uint TMemoryStream_virtual_1(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  if (((param_1[3] < 0) || ((int)param_3 < 0)) || (iVar1 = param_1[3] + param_3, iVar1 < 1)) {
    param_3 = 0;
  }
  else {
    if (param_1[2] < iVar1) {
      if (param_1[4] < iVar1) {
        FUN_0040d4fc(param_1,iVar1);
      }
      param_1[2] = iVar1;
    }
    FUN_00402780(param_2,(undefined4 *)(param_1[1] + param_1[3]),param_3);
    param_1[3] = iVar1;
  }
  return param_3;
}


