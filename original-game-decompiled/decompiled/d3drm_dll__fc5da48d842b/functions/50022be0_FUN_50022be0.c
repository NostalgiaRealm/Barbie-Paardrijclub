
/* ==== FUN_50022be0 @ 50022be0 ==== 
 * signature: int __stdcall FUN_50022be0(undefined4 param_1, float param_2, float param_3, float param_4)
 * body: 50022be0-50022c72
 */

int FUN_50022be0(undefined4 param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_50014360(&local_4,(int *)&PTR_DAT_5004f730);
  if (iVar1 != 0) {
    return 0;
  }
  *(undefined4 *)(local_4 + 0x2c) = param_1;
  *(undefined4 *)(local_4 + 0x30) = 0;
  *(float *)(local_4 + 0x34) = param_2;
  *(float *)(local_4 + 0x38) = param_3;
  *(float *)(local_4 + 0x3c) = param_4;
  *(float *)(local_4 + 0x40) = (param_2 * 77.0 + param_3 * 150.0 + param_4 * 29.0) * 0.00390625;
  return local_4;
}


