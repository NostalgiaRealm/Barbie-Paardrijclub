
/* ==== FUN_5001c0e0 @ 5001c0e0 ==== 
 * signature: int __stdcall FUN_5001c0e0(int param_1, uint param_2, int * param_3, int * param_4, int * param_5, uint * param_6, uint * param_7)
 * body: 5001c0e0-5001c177
 */

int FUN_5001c0e0(int param_1,uint param_2,int *param_3,int *param_4,int *param_5,uint *param_6,
                uint *param_7)

{
  uint uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = FUN_50013530(&local_4,param_1,&PTR_PTR_5004ded0);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  iVar2 = FUN_5000e330((uint *)(local_4 + 0x9c),param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar2 != 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    if (param_6 != (uint *)0x0) {
      *param_6 = 0;
    }
  }
  return iVar2;
}


