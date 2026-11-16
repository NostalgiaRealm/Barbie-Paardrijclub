
/* ==== FUN_5a004580 @ 5a004580 ==== 
 * signature: int __stdcall FUN_5a004580(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5a004580-5a00460b
 */

int FUN_5a004580(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  *param_3 = 0;
  local_c = 0;
  iVar1 = CreateD3DRMPMeshVisual(DAT_5a019618,0,&local_10,0,param_2,param_1[0xc],param_1[0xb]);
  if (iVar1 < 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,*param_3);
    if (-1 < iVar1) {
      *param_3 = local_10;
    }
  }
  return iVar1;
}


